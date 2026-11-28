/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateCharacter */
#include "types.h"

s32 func_0010c610(s32 (*)[], s32 *, s32);
s32 func_00140a0c(s32, s32, s32);
s32 func_0054937c(u8 *);
s32 func_00a2dd74(u8 *, s32);
extern s32 data_00b098f8;

void func_003dce50(u8 *arg0) {
    s32 sp0[14];
    s32 var_r1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r4;

    func_0010c610((s32 (*)[]) sp0, &data_00b098f8, 0x38);
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x5D8));
    if (temp_r0 < 0xE) {
        temp_r6 = sp0[temp_r0];
        var_r4 = 0;
        do {
            temp_r5 = sp0[var_r4];
            temp_r0_2 = func_00a2dd74(arg0, temp_r5);
            if (temp_r0_2 != 0) {
                if (temp_r5 == temp_r6) {
                    var_r1 = 0x6C;
                } else {
                    var_r1 = 0x6B;
                }
                func_00140a0c(temp_r0_2, var_r1, 0);
            }
            var_r4 += 1;
        } while (var_r4 < 0xE);
        func_0054937c(arg0);
    }
}
