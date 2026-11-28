#include "types.h"

s32 func_00883938(s32, s32);
extern s32 data_00ca8920;

void func_00290f94(u8 *arg0) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x104))) + 0x60));
    if (var_r0 < 0) {
        var_r0 = (s32) ((u32) (func_00883938(data_00ca8920, (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x100))) + 0xF0)) & 8) << 0x14) >> 0x14);
    }
    (*(s16 *)((u8 *)(arg0) + 0x112)) = (s16) var_r0;
    (*(u32 *)((u8 *)(arg0) + 0x114)) = (u32) ((u32) (*(u32 *)((u8 *)(arg0) + 0x110)) >> 0x10);
}
