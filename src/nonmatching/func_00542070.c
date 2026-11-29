/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateMoviePlayer */
#include "types.h"

s32 func_00105dc4(u8 *);
s32 func_004eb0a8(s32, u8);
s32 func_004ec7f0(void **, void *);
s32 func_004ed59c();
s32 func_004ed62c();
s32 func_004ed7b0(s32, s16, s16);
s32 func_0053bda4(s32);
void setClampedValue(u8 *, s32, s32);
s32 uMovie_Player_AsyncReader_release(u8 *);
s32 uMovie_Player_AsyncReader_release_0010a724(u8 *);
s32 updatePosition(s32);
s32 updateTouchState(s32, u8 *);
extern u8 data_00b37e88[];

s32 func_00542070(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 var_r7;
    s8 temp_r0;
    u32 temp_r0_2;
    u8 *temp_r5;
    u8 *temp_r5_2;

    var_r7 = 0;
    if ((*(u8 *)(arg1 + 6)) == 0) {
        if ((*(u16 *)(arg1 + 0x1A)) != 0) {
            func_004eb0a8((s32)(arg0 + 0x158), data_00b37e88[*(u16 *)(arg1 + 0x18)]);
            func_004ed7b0((s32)(arg0 + 0x158), (*(s16 *)(arg1 + 0x14)), (*(s16 *)(arg1 + 0x16)));
            *(u8 *)(arg0 + 0x16C) = data_00b37e88[*(u16 *)(arg1 + 0x18)];
            setClampedValue(arg0 + 0x160, (*(s16 *)(arg1 + 0x14)), (*(s16 *)(arg1 + 0x16)));
            (*(u16 *)(arg1 + 0x1A)) = 0U;
        }
        if (updateTouchState((s32)(arg0 + 0x158), arg2) != 0) {
            (*(s32 *)(arg0 + 0x234)) = (s32) (*(u8 *)(arg2 + 0x14));
            temp_r0 = (*(s8 *)(arg2 + 0x15));
            (*(s8 *)(arg0 + 0x238)) = temp_r0;
            if ((temp_r0 == 0) && ((*(s32 *)(arg0 + 0x230)) & 8) && ((*(u8 *)(arg0 + 0x155)) != 0)) {
                if (func_004ed62c() != 1) {
                    temp_r5 = arg0 + 0xD8;
                    uMovie_Player_AsyncReader_release(temp_r5);
                    if (((*(u8 *)(temp_r5 + 0x7D)) == 0) && ((*(u8 *)(temp_r5 + 0x7C)) == 0)) {

                    } else {
                        (*(u8 *)(temp_r5 + 0x7D)) = 0U;
                        (*(u8 *)(temp_r5 + 0x7C)) = 0U;
                        func_004ed59c();
                    }
                    uMovie_Player_AsyncReader_release_0010a724(temp_r5);
                    temp_r5_2 = arg0 + 0xD8;
                    uMovie_Player_AsyncReader_release(temp_r5_2);
                    if (((*(u8 *)(temp_r5_2 + 0x7D)) == 0) && ((*(u8 *)(temp_r5_2 + 0x7C)) == 0)) {
                        (*(u8 *)(temp_r5_2 + 0x7C)) = 1U;
                        func_00105dc4(temp_r5_2 + 0x78);
                    }
                    uMovie_Player_AsyncReader_release_0010a724(temp_r5_2);
                } else {
                    (*(s8 *)(arg0 + 0x238)) = 1;
                }
            }
            temp_r0_2 = (*(u32 *)(arg0 + 0xC8)) + (*(s32 *)(arg0 + 0x20));
            (*(u32 *)(arg0 + 0xC8)) = temp_r0_2;
            if ((u32) (*(u32 *)(arg0 + 0xC4)) > temp_r0_2) {
                (*(s8 *)(arg2 + 0x20)) = 0;
                goto block_23;
            }
            (*(s8 *)(arg2 + 0x20)) = 1;
            (*(u32 *)(arg0 + 0xC8)) = 0U;
            if (func_004ec7f0((void **)(arg0 + 0x208), arg2 + 0x18) != 0) {
block_23:
                if ((*(s32 *)(arg0 + 0x230)) & 2) {
                    updatePosition((*(s32 *)(arg0 + 0x218)));
                }
                if ((*(s32 *)(arg0 + 0x230)) & 4) {
                    func_0053bda4((*(s32 *)(arg0 + 0x21C)));
                }
                var_r7 = 1;
            }
        }
    }
    return var_r7;
}
