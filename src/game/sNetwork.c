#include "types.h"

s32 func_0094ae20();
extern s32 nNetwork_Session_DTI;

void sNetwork_vf17(u8 *arg0, u8 *arg1) {
    u8 *var_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x60)) == 0) {
        if ((*(s32 *)((u8 *)(arg1) + 4)) != (*(s32 *)((u8 *)(&nNetwork_Session_DTI) + 4))) {
            var_r0 = (*(void **)((u8 *)(arg1) + 0x10));
            if (var_r0 != NULL) {
loop_3:
                if ((*(s32 *)((u8 *)(var_r0) + 4)) != (*(s32 *)((u8 *)(&nNetwork_Session_DTI) + 4))) {
                    var_r0 = (*(void **)((u8 *)(var_r0) + 0x10));
                    if (var_r0 == NULL) {

                    } else {
                        goto loop_3;
                    }
                } else {
                    /* Duplicate return node #6. Try simplifying control flow for better match */
                    (*(s32 *)((u8 *)(arg0) + 0x60)) = (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg1) + 0))) + 8))(arg1);
                    func_0094ae20();
                }
            }
        } else {
            (*(s32 *)((u8 *)(arg0) + 0x60)) = (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg1) + 0))) + 8))(arg1);
            func_0094ae20();
        }
    }
}
