#include "types.h"
#include "ptr.h"

void func_00284c3c(s32 arg0, s32 arg1);
typedef s32 VFn1(void *);
void func_0094badc(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    void **temp_r0_3;

    temp_r0 = LD(s32, arg0, 0x860);
    if (temp_r0 != 0) {
        func_00284c3c(temp_r0, (s32) (arg0 + 0x800 + 0x64));
        temp_r0_2 = LD(s32, arg0, 0x860);
        if (temp_r0_2 != 0) {
            VCALL(temp_r0_2, 0x1, VFn1)((s32 *)temp_r0_2);
            LD(s32, arg0, 0x860) = 0;
        }
        LD(s8, arg0, 0x8C4) = 0;
        var_r4 = 0;
        do {
            temp_r0_3 = LDP(void *, arg0 + (var_r4 * 4), 0x874);
            if (temp_r0_3 != NULL) {
                VCALL(temp_r0_3, 0x2, VFn1)(temp_r0_3);
            }
            var_r4 += 1;
        } while (var_r4 < 0x10);
    }
}
