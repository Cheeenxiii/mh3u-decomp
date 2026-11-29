/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 uCnsHoming_clearTarget();
typedef s32 VFn21(void *);
void uCnsGroup_cGroup_vf8(u8 *self, s32 arg1) {
    u32 var_r4;

    var_r4 = 0;
    if ((u32) (LD(u32, self, 0xC)) > 0U) {
        do {
            uCnsHoming_clearTarget(LD(s32, self, 0x14) + (var_r4 * 0x70));
            var_r4 += 1;
        } while ((u32) (LD(u32, self, 0xC)) > var_r4);
    }
    LD(s8, self, 0x18) = 0;
    if (arg1 != 0) {
        VCALL(LDP(void *, self, 4), 0x21, VFn21)(LDP(void *, self, 4));
    }
}
