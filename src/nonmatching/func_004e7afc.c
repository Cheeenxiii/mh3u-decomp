/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004e7d78();

s32 func_004e7afc(u8 *arg0, s32 arg1, u8 *arg2, u32 arg3) {
    s32 temp_r4;

    temp_r4 = (*(s32 *)((u8 *)(arg0) + 4));
    if (temp_r4 == 0) {
        return 0xC8810BEA;
    }
    if (arg3 > 0x2800U) {
        return 0xC8E10BE9;
    }
    switch (arg1) {
    case 0x8C:
        (*(u8 *)((u8 *)(arg0) + 0x1DC)) = (u8) *arg2;
        return func_004e7d78();
    case 0x8D:
        (*(u8 *)((u8 *)(arg0) + 0x1DD)) = (u8) *arg2;
        return func_004e7d78();
    case 0x8E:
        (*(u8 *)((u8 *)(arg0) + 0x1DE)) = (u8) *arg2;
        return func_004e7d78();
    case 0x8F:
        (*(u8 *)((u8 *)(arg0) + 0x1DF)) = (u8) *arg2;
        return func_004e7d78();
    default:
        if ((u32) (arg1 - 0x65) < 0x63U) {
            if ((arg3 != 0) && (arg2 != NULL)) {
                return (*(s32 (**)(u8 *, u8 *, u32, s32, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x30))(arg0, arg2, arg3, temp_r4, arg1, 0x14);
            }
            return (*(s32 (**)(u8 *, s32, s32, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x24))(arg0, temp_r4, arg1, 0, 0);
        }
        return 0xE0E10BFD;
    }
}
