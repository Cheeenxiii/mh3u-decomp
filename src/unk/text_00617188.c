#include "types.h"
#include "ptr.h"

void func_00a44024(s32 arg0);
s32 func_0029eddc(s32, s32, s32, s32, s32, s32, s32);
extern s32 data_00c1bc58;

typedef s32 VFn1(void *);
void release_00617188(s32 arg0) {
    s32 temp_r0_2;
    void **temp_r0;
    
    

    
    temp_r0 = LDP(void *, (u8 *)((u8 *) (arg0 + 0x4000)), 0x6F0);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1, VFn1)(temp_r0);
        LDP(void *, (u8 *)((u8 *) (arg0 + 0x4000)), 0x6F0) = NULL;
    }
    
    temp_r0_2 = LD(s32, (u8 *)((u8 *) (arg0 + 0x4400)), 0x2EC);
    if (temp_r0_2 != 0) {
        func_00a44024(temp_r0_2);
        LD(s32, (u8 *)((u8 *) (arg0 + 0x4400)), 0x2EC) = 0;
    }
}

void func_006171d8(void) {
    s32 var_r4;
    s32 var_r4_2;

    var_r4 = 3;
    do {
        func_0029eddc(data_00c1bc58, 0x27, 0, var_r4, 0, 0, 0);
        var_r4 += 1;
    } while (var_r4 <= 0xF);
    var_r4_2 = 0x49;
    do {
        func_0029eddc(data_00c1bc58, 0x27, 0, var_r4_2, 0, 0, 0);
        var_r4_2 += 1;
    } while (var_r4_2 <= 0x4B);
}
