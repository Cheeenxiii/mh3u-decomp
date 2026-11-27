#include "types.h"

s32 func_0033d554(u8 *, s32, s32);
s32 func_0033f214(u8 *);
s32 func_0033f3fc(u8 *, s32, s32);
s32 func_0033fbbc(u8 *, s32, s32);
s32 func_00340da8(u8 *, s32);
s32 func_003414b0(u8 *, s32);
s32 func_00341834(u8 *);
s32 func_00344894(u8 *, s32, s32);
s32 func_00344f00(u8 *, s32);
s32 func_0034611c(u8 *, s32);
s32 func_00346d64(u8 *, s32);
s32 func_003472ec(u8 *, s32);
s32 func_00347544(u8 *, s32);

void func_00341a58(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;

    if (arg2 == 0) {
        temp_r1 = (*(void **)((u8 *)(arg0) + 0x314));
        if (!((*(s32 *)((u8 *)(temp_r1) + 0x200)) & 1)) {
            temp_r0 = (*(void **)((u8 *)(arg0) + 0x1F8));
            if (temp_r0 != NULL) {
                (*(s32 *)((u8 *)(temp_r0) + 4)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 4)) | 0x4000);
            }
        }
        if (!((*(s32 *)((u8 *)(temp_r1) + 0x200)) & 2)) {
            temp_r0_2 = (*(void **)((u8 *)(arg0) + 0x204));
            if (temp_r0_2 != NULL) {
                (*(s32 *)((u8 *)(temp_r0_2) + 4)) = (s32) ((*(s32 *)((u8 *)(temp_r0_2) + 4)) | 0x4000);
            }
        }
    }
    func_00341834(arg0);
    func_0033f214(arg0);
    if (arg1 != 0) {
        func_00344894(arg0, arg1, arg2);
        func_0033fbbc(arg0, arg1, arg2);
        func_0033f3fc(arg0, arg1, arg2);
        func_00346d64(arg0, arg1);
        func_0034611c(arg0, arg1);
        if ((*(s32 *)((u8 *)(arg0) + 0x210)) & 1) {
            func_003472ec(arg0, arg1);
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x210)) & 0x10) {
            func_003414b0(arg0, arg1);
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x210)) & 0x20) {
            func_00347544(arg0, arg1);
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x210)) & 8) {
            func_00340da8(arg0, arg1);
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x210)) & 2) {
            func_00344f00(arg0, arg1);
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x210)) & 4) {
            func_0033d554(arg0, arg1, arg2);
        }
    }
}
