/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001056f0(s32, s32 *);
extern u8 *data_00ca898c;
extern s32 func_006431f0;

u8 *func_00643190(void) {
    u8 *var_r4;

    var_r4 = (*(void **)((u8 *)(data_00ca898c) + 0x1A0));
    if (var_r4 != NULL) {
loop_1:
        if (func_001056f0((*(s32 *)((u8 *)((*(u8 *(**)(u8 *))((u8 *)((*(void **)((u8 *)(var_r4) + 0))) + 0x14))(var_r4)) + 4)), &func_006431f0) != 0) {
            var_r4 = (*(void **)((u8 *)(var_r4) + 0xC));
            if (var_r4 == NULL) {
                /* Duplicate return node #3. Try simplifying control flow for better match */
                return NULL;
            }
            goto loop_1;
        }
        return var_r4;
    }
    return NULL;
}
