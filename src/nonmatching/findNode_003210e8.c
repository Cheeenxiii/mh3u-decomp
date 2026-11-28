/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002cebc0(void **, s32, s32);

void findNode_003210e8(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_r5;
    void **var_r0;
    void **var_r4;

    var_r4 = (*(void ***)((u8 *)(arg0) + 0x30));
    temp_r5 = (*(s32 *)((u8 *)(arg1) + 4));
    var_r0 = NULL;
    if (var_r4 != NULL) {
        do {
            (*(s32 (**)(s32 *, void **))((u8 *)(*var_r4) + 0x18))(&sp0, var_r4);
            if (sp0 == temp_r5) {
                var_r0 = var_r4;
                break;
            }
            var_r4 = (*(void **(**)(void **))((u8 *)(*var_r4) + 0x2C))(var_r4);
        } while (var_r4 != NULL);
    }
    if (var_r0 != NULL) {
        func_002cebc0(var_r0, arg2, arg3);
    }
}
