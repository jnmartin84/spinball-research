extern short script_variables[];
extern unsigned char collision_object_hits[];
extern short collision_object_excluded;
extern short hit_exclusion_timer;

void IncrementVariableOnHit(short hit_index, short variable_index)
{
    unsigned char *hit;

    if (*(hit = &collision_object_hits[(short)hit_index]) == 1) {
        *hit = 0;
        collision_object_excluded = hit_index;
        hit_exclusion_timer = 24;
        script_variables[(long)variable_index]++;
    }
}
