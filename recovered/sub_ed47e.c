extern unsigned char collision_object_hits[];
extern short script_variables[];
void StunPlayer(void);
void ShowEventMessage(short message);

void StunPlayerIfRockUnarmed(short hit_index, short variable_index)
{
    unsigned char *hit;

    if (*(hit = &collision_object_hits[(short)hit_index])) {
        *hit = 0;
        if (!script_variables[(long)variable_index]) {
            StunPlayer();
            ShowEventMessage(14);
        }
    }
}
