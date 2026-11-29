#include "types.h"

u8 *func_00a3d354(u8 *self, s32 arg1) {
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *var_r0;

    if (arg1 != 8) {
        return NULL;
    }
    var_r0 = (*(void **)((u8 *)(self) + 0xC));
    if (var_r0 != NULL) {
        temp_r1 = (*(void **)((u8 *)(var_r0) + 4));
        temp_r0 = (*(void **)((u8 *)(var_r0) + 8));
        var_r0 = (u8 *) (((((*(s32 *)((u8 *)((temp_r1 + 0xC)) + 4)) - (*(s32 *)((u8 *)(temp_r1) + 0xC))) + 0x80000000) & ~0x80000000) + ((u32) ((((*(s32 *)((u8 *)((temp_r0 + 0xC)) + 4)) - (*(s32 *)((u8 *)(temp_r0) + 0xC))) + 0x80000000) & ~0x8000000F) >> 2));
    }
    return var_r0;
}
