/* Native routines that the translated C does not call by name but that are
 * reached through pointers (vertical-blank callbacks, script commands) or
 * only from other native code. Sorted by ROM address. */
#include "sb_native.h"

void sb_UploadTiles(uint16_t start, uint32_t tiles);
void sb_SetVDPAutoIncrement(uint32_t value);
void sb_RotateColours(int32_t first, int32_t count, int32_t direction);
void sb_ClearTilemapAreaA(uint32_t tilemap, int32_t column, int32_t row);
void sb_ClearPlaneA(void);
void sb_ClearPlaneB(void);
void sb_StartScreenRipple(void);
void sb_StepScreenRipple(uint32_t speed);

static uint32_t thunk_none(void (*function)(void))
{
    function();
    return 0;
}

static uint32_t thunk_D8CC0(const uint32_t *slots)
{
    sb_UploadTiles((uint16_t)slots[0], slots[1]);
    return 0;
}

static uint32_t thunk_F3810(const uint32_t *slots)
{
    (void)slots;
    return sb_GetScrollTransferSizes();
}

static uint32_t thunk_F39F4(const uint32_t *slots)
{
    sb_SetVDPAutoIncrement(slots[0]);
    return 0;
}

static uint32_t thunk_F3A08(const uint32_t *slots)
{
    (void)slots;
    return thunk_none(sb_GetJoypadState);
}

static uint32_t thunk_F3A3A(const uint32_t *slots)
{
    return sb_ReadJoypadsMasked(slots[0]);
}

static uint32_t thunk_F3B3E(const uint32_t *slots)
{
    sb_RotateColours((int32_t)slots[0], (int32_t)slots[1], (int32_t)slots[2]);
    return 0;
}

static uint32_t thunk_F3CFE(const uint32_t *slots)
{
    sb_ClearTilemapAreaA(slots[0], (int32_t)slots[1], (int32_t)slots[2]);
    return 0;
}

static uint32_t thunk_F3DF2(const uint32_t *slots)
{
    (void)slots;
    return thunk_none(sb_ClearPlaneA);
}

static uint32_t thunk_F3E48(const uint32_t *slots)
{
    (void)slots;
    return thunk_none(sb_ClearPlaneB);
}

static uint32_t thunk_F4370(const uint32_t *slots)
{
    (void)slots;
    return thunk_none(sb_UploadSpriteTable);
}

static uint32_t thunk_F43E0(const uint32_t *slots)
{
    (void)slots;
    return thunk_none(sb_CycleColours3To10);
}

static uint32_t thunk_F4430(const uint32_t *slots)
{
    (void)slots;
    return thunk_none(sb_CycleColours8To10);
}

static uint32_t thunk_F4492(const uint32_t *slots)
{
    (void)slots;
    return thunk_none(sb_CycleColours36To45);
}

static uint32_t thunk_F48FE(const uint32_t *slots)
{
    (void)slots;
    return thunk_none(sb_StartScreenRipple);
}

static uint32_t thunk_F4928(const uint32_t *slots)
{
    sb_StepScreenRipple(slots[0]);
    return 0;
}

static uint32_t thunk_F5FA6(const uint32_t *slots)
{
    (void)slots;
    return thunk_none(sb_GEMSBeginDMA);
}

static uint32_t thunk_F6116(const uint32_t *slots)
{
    (void)slots;
    return thunk_none(sb_InitGEMS);
}

static uint32_t thunk_FEBD0(const uint32_t *slots)
{
    (void)slots;
    return thunk_none(sb_SendQueuedVDPCommands);
}

const SbFunction sb_native_extra_functions[] = {
    { 0x0d8cc0u, (SbHostFunction)sb_UploadTiles, thunk_D8CC0, "UploadTiles" },
    { 0x0f3810u, (SbHostFunction)sb_GetScrollTransferSizes, thunk_F3810, "GetScrollTransferSizes", 4 },
    { 0x0f39f4u, (SbHostFunction)sb_SetVDPAutoIncrement, thunk_F39F4, "SetVDPAutoIncrement" },
    { 0x0f3a08u, (SbHostFunction)sb_GetJoypadState, thunk_F3A08, "GetJoypadState" },
    { 0x0f3a3au, (SbHostFunction)sb_ReadJoypadsMasked, thunk_F3A3A, "ReadJoypadsMasked", 4 },
    { 0x0f3b3eu, (SbHostFunction)sb_RotateColours, thunk_F3B3E, "RotateColours" },
    { 0x0f3cfeu, (SbHostFunction)sb_ClearTilemapAreaA, thunk_F3CFE, "ClearTilemapAreaA" },
    { 0x0f3df2u, (SbHostFunction)sb_ClearPlaneA, thunk_F3DF2, "ClearPlaneA" },
    { 0x0f3e48u, (SbHostFunction)sb_ClearPlaneB, thunk_F3E48, "ClearPlaneB" },
    { 0x0f4370u, (SbHostFunction)sb_UploadSpriteTable, thunk_F4370, "UploadSpriteTable" },
    { 0x0f43e0u, (SbHostFunction)sb_CycleColours3To10, thunk_F43E0, "CycleColours3To10" },
    { 0x0f4430u, (SbHostFunction)sb_CycleColours8To10, thunk_F4430, "CycleColours8To10" },
    { 0x0f4492u, (SbHostFunction)sb_CycleColours36To45, thunk_F4492, "CycleColours36To45" },
    { 0x0f48feu, (SbHostFunction)sb_StartScreenRipple, thunk_F48FE, "StartScreenRipple" },
    { 0x0f4928u, (SbHostFunction)sb_StepScreenRipple, thunk_F4928, "StepScreenRipple" },
    { 0x0f5fa6u, (SbHostFunction)sb_GEMSBeginDMA, thunk_F5FA6, "GEMSBeginDMA" },
    { 0x0f6116u, (SbHostFunction)sb_InitGEMS, thunk_F6116, "InitGEMS" },
    { 0x0febd0u, (SbHostFunction)sb_SendQueuedVDPCommands, thunk_FEBD0, "SendQueuedVDPCommands" },
};

const unsigned sb_native_extra_functions_count = sizeof(sb_native_extra_functions) / sizeof(sb_native_extra_functions[0]);
