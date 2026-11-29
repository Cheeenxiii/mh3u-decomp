#include "types.h"
#include "ptr.h"

s64 memcpy_0010ad38(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
typedef s32 VFn6(void *);
typedef s32 VFn13(void **, s32, s32);
s32 rLtSoundSource_readData(u8 *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 *var_r5;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1_2;
    s32 temp_r1_3;
    
    s32 var_r6;
    u32 temp_r1;
    u32 temp_r3;
    void **temp_r0_4;
    void **temp_r0_5;
    void **temp_r0_6;

    var_r6 = arg2;
    
    var_r5 = arg3;
    if (var_r5 == NULL) {
        var_r5 = (s32 *) (arg0 + 0x9C);
    }
    if (((s32)(LD(s32, arg0, 0x94))) != 0) {
        temp_r0_2 = *var_r5;
        temp_r1 = LD(u32, arg0, 0x98);
        temp_r3 = temp_r0_2 + var_r6;
        if (temp_r3 > temp_r1) {
            var_r6 = temp_r1 - temp_r0_2;
        }
        memcpy_0010ad38(arg1, ((s32)(LD(s32, arg0, 0x94))) + temp_r0_2, var_r6, (s32) temp_r3);
        temp_r0_3 = *var_r5 + var_r6;
        *var_r5 = temp_r0_3;
        LD(s32, arg0, 0x90) = temp_r0_3;
        return var_r6;
    }
    temp_r0_4 = LDP(void *, arg0, 0xAC);
    if ((temp_r0_4 != NULL) && (VCALL(temp_r0_4, 0x6, VFn6)(temp_r0_4) != 0)) {
        temp_r1_2 = *var_r5;
        if (LD(s32, arg0, 0x90) != temp_r1_2) {
            temp_r0_5 = LDP(void *, arg0, 0xAC);
            VCALL(temp_r0_5, 0x13, VFn13)(temp_r0_5, temp_r1_2, 0);
        }
        temp_r0_6 = LDP(void *, arg0, 0xAC);
        temp_r0 = VCALL(temp_r0_6, 0xD, VFn13)(temp_r0_6, arg1, var_r6);
        temp_r1_3 = *var_r5 + temp_r0;
        *var_r5 = temp_r1_3;
        LD(s32, arg0, 0x90) = temp_r1_3;
        return temp_r0;
    }
    return 0;
}
