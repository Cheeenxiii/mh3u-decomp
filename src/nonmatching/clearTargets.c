/* Not matching yet: equivalent code, a few instructions differ. */
/* name: clearTargets */
#include "types.h"

s32 func_005c5de4(s32, u8 *);
s32 func_0083582c(s32);
s32 func_0083a4b4(u8 *);

void clearTargets(s32 arg0) {
    u32 var_r4;
    s32 self;
    u8 *zero;
    u8 *p;
    u8 *base;
    u8 *target;
    s32 type;
    u8 *d60;

    var_r4 = 0;
    self = arg0;
    zero = (u8 *)var_r4;
    do {
        base = (u8 *)self + (var_r4 * 4);
        p = *(u8 **)(base + 0x14);
        if (p != NULL) {
            type = *(s32 *)(p + 4) & 7;
            if ((type != 2) && (type != 1)) {
                *(u8 **)(base + 0x14) = zero;
            }
        }
        target = *(u8 **)(base + 0x14);
        if (target != NULL) {
            d60 = target + 0xD60;
            if ((*(u8 *)d60 != 0) && ((*(s32 *)(d60 + 0x8C) & 8) == 0)) {
                if (func_0083582c((s32)target) == 0) {
                    func_005c5de4(self, target);
                }
                func_0083a4b4(target);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 0x20U);
}
