// armcc build 791, flag set 5, unit nonmatching/func_0032b118.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 cUnit_DTI;
extern s32 data_00d6d7f4;

void func_0032b118(u8 *arg0, s32 arg1) {
    s8 var_ip;
    u8 *var_r1;

    if (arg1 != 0) {
        (*(s32 *)((u8 *)(arg0) + 4)) = arg1;
        var_ip = 1;
        (*(s8 *)((u8 *)(arg0) + 8)) = 1;
        if ((*(s32 *)((u8 *)(&data_00d6d7f4) + 4)) != (*(s32 *)((u8 *)(&cUnit_DTI) + 4))) {
            var_r1 = (*(void **)((u8 *)(&data_00d6d7f4) + 0x10));
            if (var_r1 != NULL) {
loop_3:
                if ((*(s32 *)((u8 *)(var_r1) + 4)) != (*(s32 *)((u8 *)(&cUnit_DTI) + 4))) {
                    var_r1 = (*(void **)((u8 *)(var_r1) + 0x10));
                    if (var_r1 == NULL) {
                        goto block_5;
                    }
                    goto loop_3;
                }
            } else {
block_5:
                var_ip = 0;
            }
        }
        (*(s8 *)((u8 *)(arg0) + 9)) = var_ip;
    }
}
