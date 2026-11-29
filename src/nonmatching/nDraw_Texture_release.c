/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0056d080(u8 *, s32, s32, s32);
s32 func_00570d90(s32, u32);
s32 func_0057a154();
s32 func_00ab6730(s32, s32);
s32 func_00ab7c24(s32, u8 *);
s32 nDraw_Texture_isLoaded(u8 *);
extern u8 *data_00ca87f8;

void nDraw_Texture_release(u8 *arg0) {
    s32 temp_r0_2;
    u8 temp_r0;
    u8 temp_r1;

    temp_r0 = (*(u8 *)((u8 *)(arg0) + 0x10));
    if (temp_r0 != 2) {
        if (temp_r0 == 5) {
            goto block_12;
        }
    } else {
        if ((*(s32 *)((u8 *)(arg0) + 0x2C)) != 0) {
            func_00ab6730(0x8513, 0);
            if ((*(s32 *)((u8 *)(arg0) + 0x30)) != 0) {
                (*(s8 *)((u8 *)(data_00ca87f8) + 0x20)) = 1;
            }
            if ((*(s32 *)((u8 *)(arg0) + 0x24)) & 0x2000) {
                (*(s8 *)((u8 *)(data_00ca87f8) + 0x21)) = 1;
            }
            func_00ab7c24(1, arg0 + 0x2C);
            (*(s32 *)((u8 *)(arg0) + 0x2C)) = 0;
            (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
        } else if (((*(s32 *)((u8 *)(arg0) + 0x18)) != 0) && (nDraw_Texture_isLoaded(arg0) == 0)) {
            func_00570d90((*(s32 *)((u8 *)(arg0) + 0x18)), (u32) (*(u32 *)((u8 *)(arg0) + 0x20)) >> 0x1C);
        }
block_12:
        (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x30)) != 0) {
        func_0057a154();
        (*(s32 *)((u8 *)(arg0) + 0x30)) = 0;
        goto block_15;
    }
    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x18));
    if (temp_r0_2 != 0) {
        temp_r1 = (*(u8 *)((u8 *)(arg0) + 0x11));
        if (temp_r1 != 2) {
            if (temp_r1 != 3) {
                func_00570d90(temp_r0_2, (u32) (*(u32 *)((u8 *)(arg0) + 0x20)) >> 0x1C);
            } else {
                func_0056d080(data_00ca87f8, 1, 1, temp_r0_2);
            }
        } else {
            func_0056d080(data_00ca87f8, 0, 1, temp_r0_2);
        }
block_15:
        (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x80)) != 0) {
        (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(data_00ca87f8) + 0xC))) + 0x2C))();
        (*(s32 *)((u8 *)(arg0) + 0x80)) = 0;
    }
}
