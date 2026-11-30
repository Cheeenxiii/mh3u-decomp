/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void nDraw_Resource_release(u8 *arg0);
typedef s32 VFn14(u8 *);
void resizeBuffer(u8 *arg0, u32 arg1) {
    s32 var_hi;
    u32 var_r0;
    u32 var_r1;
    u8 *temp_r0;

    var_r1 = arg1;
    var_hi = var_r1 > 0x200U;
    if (var_r1 > 0x200U) {
        var_r1 = 0x200;
    } else {
        var_hi = var_r1 > 1U;
    }
    var_r0 = 1;
    if (var_hi) {
        do {
            var_r0 *= 2;
        } while (var_r1 > var_r0);
    }
    if (LD(u32, arg0, 0x6C) != var_r0) {
        LD(u32, arg0, 0x6C) = var_r0;
        temp_r0 = LDP(u8, arg0, 0x30);
        if (temp_r0 != NULL) {
            nDraw_Resource_release(temp_r0);
            LDP(u8, arg0, 0x30) = NULL;
        }
        VCALL(arg0, 0x14, VFn14)(arg0);
        LD(s8, arg0, 0x7C) = 1;
    }
}
