/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_004eaa88(s32, u8 *);

void findNode_004ea970(s32 arg0, u32 arg1) {
    u8 *var_r4;

    var_r4 = NULL;
    do {
        var_r4 = func_004eaa88(arg0, var_r4);
        if (var_r4 != NULL) {
            if (*(u32 *)(var_r4 + 0x18) < arg1) {
                continue;
            }
            if (arg1 < *(u32 *)(var_r4 + 0x1C)) {
                continue;
            }
            findNode_004ea970(arg1, (s32)(var_r4 + 0xC));
            if (var_r4 != NULL) {
                continue;
            }
        }
        return;
    } while (1);
}
