/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_0053cedc(s32 arg0, s32 arg1);
s32 init_0053ce0c(s32 arg0);
typedef s32 VFn1(void *);
void func_00541900(u8 *arg0, s32 arg1) {
    s32 var_r0_2;
    u8 *temp_r0;
    u8 *var_r0;

    temp_r0 = LDP(u8, arg0, 0x218);
    if (arg1 != 0) {
        if (temp_r0 == NULL) {
            var_r0 = func_0053cedc(0xB0, 0x10);
            if (var_r0 != NULL) {
                var_r0 = (u8 *) init_0053ce0c((s32) var_r0);
            }
            LDP(u8, arg0, 0x218) = var_r0;
        }
        var_r0_2 = LD(s32, arg0, 0x230) | 2;
    } else {
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x1, VFn1)(temp_r0);
            LDP(u8, arg0, 0x218) = NULL;
        }
        var_r0_2 = LD(s32, arg0, 0x230) & ~2;
    }
    LD(s32, arg0, 0x230) = var_r0_2;
}
