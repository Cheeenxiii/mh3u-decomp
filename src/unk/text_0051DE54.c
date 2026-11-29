#include "types.h"

void copyFrom_0051de54(u8 *arg0, u8 *arg1) {
    if (arg1 != NULL) {
        (*(s32 *)((u8 *)(arg0) + 0x58)) = (s32) (*(f32 *)((u8 *)(arg1) + 0xA8));
        (*(s32 *)((u8 *)(arg0) + 0x5C)) = (s32) (*(f32 *)((u8 *)(arg1) + 0xAC));
        (*(s32 *)((u8 *)(arg0) + 0x60)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xB8));
        (*(s32 *)((u8 *)(arg0) + 0x64)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xBC));
        (*(f32 *)((u8 *)(arg0) + 0x78)) = (f32) ((*(f32 *)((u8 *)(arg1) + 0xD0)) * 57.295776f);
    }
}

void func_0051de9c(void)
{
}
