/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **findNode_0031fe28(u8 *arg0, u8 *arg1) {
    s32 sp0;
    s32 sp4;
    void **var_r4;

    var_r4 = (*(void ***)((u8 *)(arg0) + 0x44));
    if (var_r4 != NULL) {
        do {
            (*(s32 (**)(s32 *, void **))((u8 *)(*var_r4) + 0x18))(&sp0, var_r4);
            if (sp4 == (*(s32 *)((u8 *)(arg1) + 4))) {
                return var_r4;
            }
            var_r4 = (*(void **(**)(void **))((u8 *)(*var_r4) + 0x2C))(var_r4);
        } while (var_r4 != NULL);
    }
    return NULL;
}
