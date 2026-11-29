/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0053c248(s32 arg0);
u8 * func_0053c450(s32 arg0, s32 arg1);
typedef s32 VFn1(void *);
void func_0054196c(u8 *arg0, s32 arg1) {
    s32 var_r0_2;
    u8 *temp_r0;
    u8 *var_r0;

    temp_r0 = LDP(u8, arg0, 0x21C);
    if (arg1 != 0) {
        if (temp_r0 == NULL) {
            var_r0 = func_0053c450(0x15A8, 0x10);
            if (var_r0 != NULL) {
                var_r0 = (u8 *) func_0053c248((s32) var_r0);
            }
            LDP(u8, arg0, 0x21C) = var_r0;
        }
        var_r0_2 = LD(s32, arg0, 0x230) | 4;
    } else {
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x1, VFn1)(temp_r0);
            LDP(u8, arg0, 0x21C) = NULL;
        }
        var_r0_2 = LD(s32, arg0, 0x230) & ~4;
    }
    LD(s32, arg0, 0x230) = var_r0_2;
}
