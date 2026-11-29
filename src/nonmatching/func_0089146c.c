/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 lock_00872e5c(u8 *arg0);
s32 release_00872edc(u8 *arg0);
extern P(u8) data_00c3b978;

typedef u8 *VFnB(u8 *);
typedef s32 VFn3B(void **, u8 *, s32, s32);
void func_0089146c(u8 *arg0, s32 arg1) {
    u8 temp_r0;
    void **temp_r5;
    u8 *temp_r6;
    u8 *var_r4;

    temp_r0 = LD(u8, data_00c3b978, 0x29);
    if ((temp_r0 != 3) && (temp_r0 != 0) && (temp_r0 != 7)) {
        return;
    }
    lock_00872e5c(arg0);
    var_r4 = LDP(void, arg0, 0x94);
    if (var_r4 != NULL) {
        do {
            temp_r6 = VCALL(var_r4, 0xB, VFnB)(var_r4);
            temp_r5 = LDP(void *, var_r4, 0xD0);
            if (LD(u16, var_r4, 0xF8) != 0) {
                VCALL(temp_r5, 0x3B, VFn3B)(temp_r5, var_r4, 0, -1);
                VCALL(temp_r5, 0x15, VFn3B)(temp_r5, var_r4, arg1, 1);
            }
            var_r4 = temp_r6;
        } while (var_r4 != NULL);
    }
    release_00872edc(arg0);
}
