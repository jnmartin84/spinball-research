/* Byte locations are inferred from the original initialization stores. */
extern unsigned char power_chamber_left_hits;
extern unsigned char power_chamber_right_hits;
extern unsigned char mega_loop_count;
extern unsigned char machine_cells_opened;
extern unsigned char buster_hit_count;
extern unsigned char wheel_emerald_pending;

void ResetMachineState(void)
{
    power_chamber_left_hits = 0;
    power_chamber_right_hits = 0;
    mega_loop_count = 0;
    machine_cells_opened = 0;
    buster_hit_count = 0;
    wheel_emerald_pending = 0;
}
