/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void callAllCallbacks(void) {
    s32 (**var_r4)();

    var_r4 = (s32 (**)())0xB834F0;
    if (0xB834F0U < 0xB834F0U) {
        do {
            (*var_r4)();
            var_r4 += 4;
        } while ((u32) var_r4 < 0xB834F0U);
    }
}
