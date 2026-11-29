#include "types.h"
#include "ptr.h"

s32 lock_0010b740(u8 *);
s32 signal(u8 *);

typedef s32 VFnC(void **, s32, s32);
s32 uMovie_Player_AsyncReader_vf19(u8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r5;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    var_r5 = 0;
    if (LDP(void *, arg0, 4) == NULL) {
        return var_r5;
    }
    lock_0010b740(arg0 + 0x28);
    switch (arg2) {
    case 0:
        temp_r0 = LDP(void *, arg0, 4);
        var_r5 = VCALL(temp_r0, 0xC, VFnC)(temp_r0, arg1, 1);
        break;
    case 2:
        temp_r0_2 = LDP(void *, arg0, 4);
        var_r5 = VCALL(temp_r0_2, 0xC, VFnC)(temp_r0_2, arg1, 3);
        break;
    case 1:
        temp_r0_3 = LDP(void *, arg0, 4);
        var_r5 = VCALL(temp_r0_3, 0xC, VFnC)(temp_r0_3, arg1, 2);
        break;
    }
    LD(s32, arg0, 0x1C) = 0;
    LD(s32, arg0, 0x18) = var_r5;
    LD(s32, arg0, 0x20) = 0;
    signal(arg0 + 0x28);
    return var_r5;
}
