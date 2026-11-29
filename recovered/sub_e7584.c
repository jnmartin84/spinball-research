/* Names identify observed state addresses; their full roles remain inferred. */
extern unsigned char loop_de_force_count;
extern unsigned char switch_loops_left;
extern unsigned char switch_loops_right;
extern unsigned char worm_loops_left;
extern unsigned char worm_loops_right;
extern unsigned char player_at_center_drain;
extern unsigned char loop_ride_dropped;
extern unsigned char ride_in_progress;

void ResetToxicCavesState(void)
{
    loop_de_force_count = 0;
    switch_loops_left = 0;
    switch_loops_right = 0;
    worm_loops_left = 0;
    worm_loops_right = 0;
    player_at_center_drain = 0;
    loop_ride_dropped = 0;
    ride_in_progress = 0;
}
