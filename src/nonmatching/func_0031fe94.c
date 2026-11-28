/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 findNode_00322818(u8 *, s32 **);
extern s32 data_00b52fb8;

u8 *func_0031fe94(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 *sp0;
    s32 sp4;
    s32 temp_r0;
    u8 *var_r0;

    sp4 = (*(s32 *)((u8 *)(arg1) + 4));
    sp0 = &data_00b52fb8;
    temp_r0 = findNode_00322818(arg0, &sp0);
    if (temp_r0 != 0) {
        var_r0 = (*(void **)((u8 *)(arg0) + 0x44));
        if (var_r0 != NULL) {
loop_4:
            if (((*(s32 *)((u8 *)(var_r0) + 0xD0)) == temp_r0) && ((*(s32 *)((u8 *)(var_r0) + 0x20)) == arg2)) {
                if ((arg3 != -1) && ((*(s32 *)((u8 *)(var_r0) + 0x24)) != arg3)) {
                    goto block_12;
                }
                return var_r0;
            }
block_12:
            var_r0 = (*(u8 *(**)())((u8 *)((*(void **)((u8 *)(var_r0) + 0))) + 0x2C))();
            if (var_r0 == NULL) {
                goto block_13;
            }
            goto loop_4;
        }
    }
block_13:
    return NULL;
}
