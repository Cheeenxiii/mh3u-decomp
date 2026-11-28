#include "types.h"

s32 func_00194c68(u8 *, s32);
s32 setModel_00577b64(s32, s32, s32 *);
extern s32 data_00d60c20;
s32 findItem(u8 *, s32, s32);

void func_0019aa90(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0xF0)) != 0) {
        temp_r0 = func_00194c68(arg0, arg1);
        if (temp_r0 != 0) {
            setModel_00577b64(temp_r0, arg2, &data_00d60c20);
        }
    }
}

void func_0019aad0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0xF0)) != 0) {
        temp_r0 = findItem(arg0, arg1, 0);
        if (temp_r0 != 0) {
            setModel_00577b64(temp_r0, arg2, &data_00d60c20);
        }
    }
}
