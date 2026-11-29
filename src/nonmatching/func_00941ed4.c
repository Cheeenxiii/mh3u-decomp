/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void clearMatchingFlags(s32 arg0, s32 arg1);
extern P(u8) data_00ca8950;

typedef s32 VFn1(void *);
void func_00941ed4(u8 *arg0) {
    s32 temp_r0;

    if ((LDP(void *, arg0, 0x8C8) != NULL) && ((temp_r0 = LD(s32, data_00ca8950, 0x60), (temp_r0 == 0)) || (clearMatchingFlags(temp_r0, (s32) (arg0 + 0x8C0)), (LDP(void *, arg0, 0x8C8) != NULL)))) {
        VCALL(LDP(void *, arg0, 0x8C8), 0x1, VFn1)(LDP(void *, arg0, 0x8C8));
        LDP(void *, arg0, 0x8C8) = NULL;
    }
}
