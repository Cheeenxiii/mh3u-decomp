#include "types.h"

s32 func_0083c670(s32);

void func_009880c4(u8 *arg0, s32 arg1) {
    u8 *var_r4;

    var_r4 = (*(void **)((u8 *)(arg0) + 0x14));
    if (var_r4 != NULL) {
        do {
            if (((*(u8 *)((u8 *)(var_r4) + 0x34)) == 1) && ((*(s32 *)((u8 *)(var_r4) + 0x30)) == arg1)) {
                (*(s32 *)((u8 *)(var_r4) + 0x78)) = (s32) ((*(s32 *)((u8 *)(var_r4) + 0x2C)) - func_0083c670(arg1));
                (*(s32 *)((u8 *)(var_r4) + 0x2C)) = 0;
            }
            var_r4 = (*(void **)((u8 *)(var_r4) + 0));
        } while (var_r4 != NULL);
    }
}

void func_00988118(u8 *arg0, s32 arg1) {
    u8 *var_r4;

    var_r4 = (*(void **)((u8 *)(arg0) + 0x24));
    if (var_r4 != NULL) {
        do {
            if (((*(u8 *)((u8 *)(var_r4) + 0x34)) == 1) && ((*(s32 *)((u8 *)(var_r4) + 0x30)) == arg1)) {
                (*(s32 *)((u8 *)(var_r4) + 0x2C)) = (s32) (func_0083c670(arg1) + (*(s32 *)((u8 *)(var_r4) + 0x78)));
            }
            var_r4 = (*(void **)((u8 *)(var_r4) + 0));
        } while (var_r4 != NULL);
    }
}
