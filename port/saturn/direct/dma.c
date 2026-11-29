/* Native GPU transfers. VDP1 textures arrive before plotting; VDP2 cells
 * arrive at VBlank. Sparse map columns never cause whole-page transfers. */
#include <yaul.h>
#include "direct.h"

#define BG_CAPACITY 1024
#define TEX_CAPACITY 80
static scu_dma_xfer_t background[BG_CAPACITY] __attribute__((aligned(16384)));
static scu_dma_xfer_t textures[TEX_CAPACITY] __attribute__((aligned(1024)));
static unsigned background_count, texture_count;
volatile bool sat_gpu_pending;

static void transfer(scu_dma_xfer_t *list,unsigned count)
{
    scu_dma_handle_t handle = {0};
    scu_dma_level_cfg_t config = { .mode = SCU_DMA_MODE_INDIRECT,
        .xfer.indirect = list, .space = SCU_DMA_SPACE_BUS_B,
        .stride = SCU_DMA_STRIDE_2_BYTES, .update = SCU_DMA_UPDATE_NONE };
    if (!count) return;
    scu_dma_level_wait(2);
    scu_dma_config_buffer(&handle,&config);
    scu_dma_config_set(2,SCU_DMA_START_FACTOR_ENABLE,&handle,NULL);
    cpu_cache_purge();
    scu_dma_level_fast_start(2);
    scu_dma_level_wait(2);
}

static void add(scu_dma_xfer_t *list,unsigned *count,unsigned capacity,void *dst,const void *src,unsigned bytes)
{
    if (!bytes) return;
    while (bytes) {
        unsigned n = bytes > 4096 ? 4096 : bytes;
        unsigned index = *count;
        if (index >= capacity) sat_fatal(41,"Native GPU DMA capacity");
        list[index] = (scu_dma_xfer_t){ .len = n, .dst = (uint32_t)dst,
            .src = (uint32_t)src | SCU_DMA_INDIRECT_TABLE_END };
        if (index) list[index - 1].src &= ~SCU_DMA_INDIRECT_TABLE_END;
        *count = index + 1;
        bytes -= n; dst = (uint8_t *)dst + n; src = (const uint8_t *)src + n;
    }
}

void sat_dma_background(void *dst,const void *src,unsigned bytes)
{
    add(background,&background_count,BG_CAPACITY,dst,src,bytes);
}
void sat_dma_texture(void *dst,const void *src,unsigned bytes)
{
    add(textures,&texture_count,TEX_CAPACITY,dst,src,bytes);
}
void sat_dma_textures_upload(void)
{
    transfer(textures,texture_count); texture_count = 0;
}
static void vblank_in(void *work)
{
    (void)work;
    if (!sat_gpu_pending) return;
    transfer(background,background_count);
    background_count = 0; sat_gpu_pending = false;
}
void sat_dma_init(void)
{
    vdp_sync_vblank_in_set(vblank_in,NULL);
}
void sat_dma_publish(void)
{
    unsigned mask = cpu_intc_mask_get();
    cpu_intc_mask_set(15);
    sat_gpu_pending = true;
    vdp1_sync(); vdp2_sync();
    cpu_intc_mask_set(mask);
}
void sat_dma_resource_wait(void)
{
    if (sat_gpu_pending) vdp2_sync_wait();
}
