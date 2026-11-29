#include "player.h"
#include "sound.h"
#include "rings.h"
extern unsigned char ring_counts[4];
extern unsigned short saved_player_state;
extern const char all_rings_message[];
extern const char bonus_gates_message[];
extern void MarkRingCollected(long index);
extern void SetBonusGatesActive(unsigned char active);
extern void ClearMessages(void);
extern long ShowMessage(long kind, long mode, long effect, short hold_frames,
                      long end_effect, const char *text);

void GetRing(long index)
{
    struct RingState *ring;
    struct Player *player;

    ring = (struct RingState *)((unsigned char *)&ring_states
        + (short)(*(short *)((unsigned char *)&ring_lookup + (short)(index * 2))
                  * sizeof(struct RingState)));
    if (!ring->collected) {
        player = (struct Player *)((unsigned char *)&players
            + (short)(current_player * sizeof(struct Player)));
        MarkRingCollected(index);
        PlaySong(0x7c);
        if (ring_counts[current_level] == ++player->ring_count) {
            SetBonusGatesActive(1);
            ClearMessages();
            ShowMessage(5, 0, 3, 40, 6, all_rings_message);
            ShowMessage(7, 2, 6, 60, 4, bonus_gates_message);
            PlayEventSong(0x12);
            saved_player_state = player->state.flags;
            player->state.flags = 0x212;
            player_timer = 180;
        }
    }
}
