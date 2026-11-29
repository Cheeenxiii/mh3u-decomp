/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"

s32 func_002d44c8(s32 *, s32);
s32 uIDCommonPauch_initPouch(s32);
s32 func_005242e0(s32);
s32 func_005e41cc(s32, u8 *);
s32 func_005e65a0(s32, u8 *, s32);
s32 isAllEntryFinished(s32);
s32 func_00606148(s32, u8 *);
s32 func_00608fc8(s32, u8 *);
s32 func_0060fb6c(s32, u8 *);
s32 func_0060fcc8(s32, u8 *);
s32 func_006129b4(s32, u8 *);
s32 func_00a441ec(s32);
u8 * func_005242e0_ptr(s32);
extern s32 data_00bff890;
extern s32 data_00c406a0;

s32 updateState_005f0550(s32 arg0, u8 *arg1) {
    s32 sp0;
    s32 var_r5;
    s8 temp_r0;
    s16 temp_r0_3;
    s32 temp_r0_2;
    u16 temp_r6;
    u16 temp_r6_2;
    s32 iVar5;

    var_r5 = 0;
    iVar5 = isAllEntryFinished(arg0);
    if (iVar5 != 0) {
        temp_r0 = arg1[1];
        if (temp_r0 == 0) {
            temp_r0_2 = func_005e65a0(arg0, arg1 + 0x30, 0);
            if (temp_r0_2 == 1) {
                temp_r0_3 = *(s16 *)(arg1 + 0x34);
                if (temp_r0_3 == 0) {
                    arg1[1] = 1;
                    arg1[2] = 0;
                    func_006129b4(arg0, arg1);
                    func_002d44c8(&sp0, 5);
                } else if (temp_r0_3 == 1) {
                    arg1[1] = 2;
                    func_0060fb6c(arg0, arg1);
                    func_002d44c8(&sp0, 0);
                }
            } else if (temp_r0_2 == 2) {
                var_r5 = 2;
            }
        } else if (temp_r0 == 1) {
            temp_r0_2 = func_00606148(arg0, arg1);
            if (temp_r0_2 == 2) {
                arg1[1] = 0;
                func_005e41cc(arg0, arg1);
                temp_r6 = *(u16 *)(arg1 + 0x34);
                func_00608fc8(arg0, arg1);
                *(u16 *)(arg1 + 0x34) = temp_r6;
                iVar5 = func_005242e0(data_00c406a0);
                if (iVar5 != 0) {
                    uIDCommonPauch_initPouch(iVar5);
                }
                func_00a441ec(data_00bff890);
            }
        } else if (temp_r0 == 2) {
            temp_r0_2 = func_0060fcc8(arg0, arg1);
            if (temp_r0_2 == 2) {
                arg1[1] = 0;
                temp_r6_2 = *(u16 *)(arg1 + 0x34);
                func_00608fc8(arg0, arg1);
                *(u16 *)(arg1 + 0x34) = temp_r6_2;
                func_00a441ec(data_00bff890);
            }
        }
    }
    return var_r5;
}
