extern short time_bonus_count;
extern unsigned short animation_tick;

extern void UpdatePlayer(void);
extern void UpdateFlippers(void);
extern void UpdateLevelObjects(void);
extern void UpdateCamera(void);
extern void UpdateSprites(void);
extern void UpdateMessageDisplay(void);
extern void UpdateLevelPaletteEffects(void);

void UpdateGameplayFrame(void)
{
    UpdatePlayer();
    UpdateFlippers();
    UpdateLevelObjects();
    UpdateCamera();
    UpdateSprites();
    UpdateMessageDisplay();
    UpdateLevelPaletteEffects();
    if (time_bonus_count && !(animation_tick & 0x3f)) {
        time_bonus_count--;
    }
}
