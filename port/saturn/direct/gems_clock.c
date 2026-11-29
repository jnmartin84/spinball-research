/* SCSP owns sample playback. Keep the C GEMS FIFO/end/loop state, advancing
 * between refill boundaries rather than sending discarded DAC bytes. */
#include "gems_clock.h"

void sat_gems_advance(GemsDriver *g,const GemsHost *host,uint32_t clocks)
{
    uint32_t samples;
    if (!g->dac_playing || g->dac_followed) return;
    if (clocks < g->dac_countdown) { g->dac_countdown -= clocks; return; }
    clocks -= g->dac_countdown;
    samples = 1 + clocks / g->dac_period;
    g->dac_countdown = g->dac_period - clocks % g->dac_period;
    while (samples && g->dac_playing) {
        unsigned n = 128 - (g->dac_read & 127);
        if (g->dac_four_bit) n = n * 2 - (g->dac_nibbles & 1);
        if (g->dac_filling && ((g->dac_write ^ g->dac_read) & 128)) n = 1;
        if (n > samples) n = samples;
        if (g->dac_end_countdown && n > g->dac_end_countdown) n = g->dac_end_countdown;
        if (g->dac_four_bit) {
            unsigned phase = g->dac_nibbles & 1, shift = n & 7;
            g->dac_read += (n + phase) / 2;
            if (shift) g->dac_nibbles = (uint8_t)((g->dac_nibbles >> shift) | (g->dac_nibbles << (8 - shift)));
        } else g->dac_read += n;
        samples -= n;
        if (g->dac_end_countdown) {
            g->dac_end_countdown -= n;
            if (!g->dac_end_countdown) {
                g->dac_countdown = g->dac_period;
                gems_dac_end(g,host); return;
            }
        }
        if (g->dac_filling && ((g->dac_write ^ g->dac_read) & 128)) {
            gems_dac_fill(g,host);
            if (!g->dac_playing) g->dac_countdown = g->dac_period;
        }
    }
}
