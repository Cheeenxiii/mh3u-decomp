#include "types.h"

s32 func_001056f0(s32 arg0, s32 arg1);
extern s32 data_00b45fdc;
typedef struct Obj { void *vt; s32 f4; } Obj;
extern void *MtPropertyList_vftable;

u8 *findNodeById_0051ff10(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r0_2;
    u8 *temp_r0;
    u8 *var_r0;
    u8 *var_r4;

    var_r4 = (*(void **)((u8 *)(arg0) + 0x24));
    if (var_r4 != NULL) {
loop_1:
        temp_r0 = (*(u8 *(**)(u8 *))((u8 *)((*(void **)((u8 *)(var_r4) + 0))) + 0x14))(var_r4);
        temp_r1 = (*(s32 *)((u8 *)(arg1) + 4));
        if ((*(s32 *)((u8 *)(temp_r0) + 4)) != temp_r1) {
            var_r0 = (*(void **)((u8 *)(temp_r0) + 0x10));
            if (var_r0 != NULL) {
loop_3:
                if ((*(s32 *)((u8 *)(var_r0) + 4)) != temp_r1) {
                    var_r0 = (*(void **)((u8 *)(var_r0) + 0x10));
                    if (var_r0 == NULL) {
                        goto block_11;
                    }
                    goto loop_3;
                }
                goto block_6;
            }
            goto block_11;
        }
block_6:
        if (arg2 != 0) {
            temp_r0_2 = (*(s32 *)((u8 *)(var_r4) + 4));
            if (temp_r0_2 != 0) {
                var_r0_2 = func_001056f0(arg2, temp_r0_2 + 8);
            } else {
                var_r0_2 = func_001056f0(arg2, (s32) &data_00b45fdc);
            }
            if (var_r0_2 != 0) {
block_11:
                var_r4 = (*(void **)((u8 *)(var_r4) + 0x20));
                if (var_r4 == NULL) {
                    /* Duplicate return node #12. Try simplifying control flow for better match */
                    return NULL;
                }
                goto loop_1;
            }
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return var_r4;
        }
        return var_r4;
    }
    return NULL;
}

s32 func_0051ffd0(u8 *arg0) {
    s32 var_r0;
    u8 *var_r1;

    var_r1 = (*(void **)((u8 *)(arg0) + 36));
    var_r0 = 0;
    if (var_r1 != NULL) {
        do {
            var_r1 = (*(void **)((u8 *)(var_r1) + 0x20));
            var_r0 += 1;
        } while (var_r1 != NULL);
    }
    return var_r0;
}

void func_0051fff4(void)
{
}
