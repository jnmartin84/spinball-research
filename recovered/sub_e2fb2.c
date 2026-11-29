/* These names describe only the observed reset fields. */
extern unsigned char pressure_loops_lower_left;
extern unsigned char pressure_loops_lower_right;
extern unsigned char pressure_loops_upper_left;
extern unsigned char pressure_loops_upper_right;
extern unsigned char cool_loops_lower_left;
extern unsigned char cool_loops_lower_right;
extern unsigned char cool_loops_upper_right;
extern unsigned char roboheads_downed;
extern unsigned char upper_area_palette_on;
extern unsigned char drain_plug_armed;

void ResetLavaPowerhouseState(void)
{
    pressure_loops_lower_left = 0;
    pressure_loops_lower_right = 0;
    pressure_loops_upper_left = 0;
    pressure_loops_upper_right = 0;
    cool_loops_lower_left = 0;
    cool_loops_lower_right = 0;
    cool_loops_upper_right = 0;
    roboheads_downed = 0;
    upper_area_palette_on = 0;
    drain_plug_armed = 0;
}
