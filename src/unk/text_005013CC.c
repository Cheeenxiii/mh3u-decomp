#include "types.h"

extern void removeTask(void *list, void *n);
extern u8 data_00d911e4;

void func_005013cc(u8 *arg0) {
    (*(f32 *)((u8 *)(arg0) + 0x20)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 0x24)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 0x28)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 0x2C)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 0x10)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 0)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 0x14)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 4)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 0x18)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 8)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 0x1C)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}

void func_00501408(void *n)
{
    removeTask(&data_00d911e4, n);
}
