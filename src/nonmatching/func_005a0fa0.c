/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 lock_00872e5c(u8 *arg0);
s32 release_00872edc(u8 *arg0);
extern P(u8) data_00ca898c;

typedef s32 VFn10(u8 *);
void func_005a0fa0(u8 *arg0) {
    s32 temp_r0;
    u8 var_r5;
    u8 *var_r4;

    lock_00872e5c(arg0);
    var_r5 = 0;
    if ((u32) (LD(u32, data_00ca898c, 0x614)) > 0U) {
        do {
            var_r4 = LDP(void, arg0 + (var_r5 * 0x18), 0x20);
            if (var_r4 != NULL) {
                do {
                    temp_r0 = LD(s32, var_r4, 4) & 7;
                    if ((temp_r0 != 4) && (temp_r0 != 3)) {
                        VCALL(var_r4, 0x10, VFn10)(var_r4);
                    }
                    var_r4 = LDP(void, var_r4, 0xC);
                } while (var_r4 != NULL);
            }
            var_r5 += 1;
        } while ((u32) (LD(u32, data_00ca898c, 0x614)) > (u32) var_r5);
    }
    release_00872edc(arg0);
}
