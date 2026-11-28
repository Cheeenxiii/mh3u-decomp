/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00166c10(u8 *arg0, s32 arg1) {
    u8 *var_r0;

    if ((arg1 != -1) && ((*(s32 *)((u8 *)(arg0) + 0x3E4)) != 0)) {
        var_r0 = (*(void **)((u8 *)(arg0) + 0x3E0));
        if (var_r0 != NULL) {
loop_5:
            if ((*(s32 *)((u8 *)(var_r0) + 0x224)) == arg1) {
                (*(s32 *)((u8 *)(var_r0) + 0x210)) = (s32) ((*(s32 *)((u8 *)(var_r0) + 0x210)) | 8);
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(var_r0) + 0))) + 0x40))();
                return;
            }
            var_r0 = (*(void **)((u8 *)(var_r0) + 0x218));
            if (var_r0 == NULL) {

            } else {
                goto loop_5;
            }
        }
    }
}
