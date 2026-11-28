/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 func_00100160_begin;
extern u32 func_00100160_end;

void callAllCallbacks(void) {
    s32 (**var_r4)();
    s32 (**var_r5)();

    var_r4 = (s32 (**)())&func_00100160_begin;
    var_r5 = (s32 (**)())&func_00100160_end;
    if (var_r4 < var_r5) {
        do {
            (*var_r4)();
            var_r4++;
        } while (var_r4 < var_r5);
    }
}
