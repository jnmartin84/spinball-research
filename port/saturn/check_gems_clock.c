/* Host differential check against the unchanged C GEMS sample clock.
 * Only DAC data writes are omitted: SCSP plays that data independently. */
#include <stdio.h>
#include <string.h>
#include "gems_clock.h"
static uint32_t rng = 0x53435350;
static unsigned stops;
static uint32_t random32(void) { rng ^= rng << 13; rng ^= rng >> 17; rng ^= rng << 5; return rng; }
static uint8_t read_byte(void *p,uint32_t a) { (void)p; return (uint8_t)((a * 37) ^ (a >> 8)); }
static void fm(void *p,int b,uint8_t r,uint8_t v) { (void)p; (void)b; (void)r; (void)v; }
static void stop(void *p) { (void)p; stops++; }
int main(void)
{
    GemsHost host = { .read_68k = read_byte, .fm_write = fm, .sample_stop = stop };
    unsigned trial, frame, expected_stops;
    for (trial = 0; trial < 4000; trial++) {
        GemsDriver a = {0}, b;
        a.dac_playing = a.dac_filling = true;
        a.dac_state = 4 + random32() % 4;
        a.dac_period = 1000 + random32() % 6000;
        a.dac_countdown = 1 + random32() % a.dac_period;
        a.dac_four_bit = random32() & 1;
        a.dac_nibbles = random32() & 1 ? 0xaa : 0x55;
        a.dac_read = (uint8_t)random32();
        a.dac_write = (a.dac_read + 128) & 128;
        a.sample_pointer = random32() & 0xfffff;
        a.sample_counter = 129 + random32() % 6000;
        a.sample_loop = 256 + random32() % 2000;
        a.sample_flags = random32() & 15;
        a.dac_end_countdown = trial % 5 ? 0 : 1 + random32() % 100;
        b = a;
        for (frame = 0; frame < 8; frame++) {
            uint32_t clocks = random32() % 2000000;
            stops = 0; gems_dac_advance(&a,&host,clocks); expected_stops = stops;
            stops = 0; sat_gems_advance(&b,&host,clocks);
            if (memcmp(&a,&b,sizeof(a)) || stops != expected_stops) {
                unsigned i;
                fprintf(stderr,"Mismatch trial %u frame %u state %u 4bit %u clocks %u\n",trial,frame,a.dac_state,a.dac_four_bit,clocks);
                for (i = 0; i < sizeof(a); i++) if (((uint8_t *)&a)[i] != ((uint8_t *)&b)[i]) fprintf(stderr,"  offset %u: %u %u\n",i,((uint8_t *)&a)[i],((uint8_t *)&b)[i]);
                return 1;
            }
        }
    }
    puts("C GEMS clock: 32000 frame advances exact (excluding discarded DAC data writes)");
    return 0;
}
