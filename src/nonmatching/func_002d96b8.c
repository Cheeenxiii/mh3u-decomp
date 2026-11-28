/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_009412dc(s32 arg0, s32 arg1);
s32 func_00941ed4();

void func_002d96b8(u8 *arg0) {
    void **temp_r0;
    s32 zero;

    func_00941ed4();
    if (*(s32 *)(arg0 + 0x924) != 0) {
        func_009412dc((s32)arg0, 0);
        temp_r0 = *(void ***)(arg0 + 0x924);
        if (temp_r0 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
        }
        zero = 0;
        *(s32 *)(arg0 + 0x924) = zero;
        *(s32 *)(arg0 + 0x938) = zero;
    } else {
        *(s32 *)(arg0 + 0x938) = 0;
    }
}
