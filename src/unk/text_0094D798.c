#include "types.h"

extern s32 nNetwork_Protocol_DTI;

u8 *setCallback(s32 arg0, u8 *arg1, u32 arg2, s32 arg3) {
    
    u8 *var_r0;
    u8 *var_r2;

    if (arg2 < 8U) {
        
        if ((*(void **)((u8 *)(((u8 *)((u8 *) (arg0 + (arg2 * 4))))) + 4)) == NULL) { s32 vv2; s32 vv3;
            vv3 = (*(s32 *)((u8 *)(&nNetwork_Protocol_DTI) + 4)); vv2 = (*(s32 *)((u8 *)(arg1) + 4)); if (vv2 != vv3) {
                var_r2 = (*(void **)((u8 *)(arg1) + 0x10));
                if (var_r2 != NULL) {
loop_4:
                    if ((*(s32 *)((u8 *)(var_r2) + 4)) != vv3) {
                        var_r2 = (*(void **)((u8 *)(var_r2) + 0x10));
                        if (var_r2 == NULL) {
                            goto block_6;
                        }
                        goto loop_4;
                    }
                    goto block_8;
                }
                goto block_6;
            }
block_8:
            var_r0 = (*(u8 *(**)(u8 *))((u8 *)((*(void **)((u8 *)(arg1) + 0))) + 8))(arg1);
            if (var_r0 != NULL) {
                (*(s32 *)((u8 *)(var_r0) + 4)) = (s32) (u8) arg2;
                (*(s32 *)((u8 *)((var_r0 + 4)) + 4)) = arg3;
                (*(void **)((u8 *)(((u8 *)((u8 *) (arg0 + (arg2 * 4))))) + 4)) = var_r0;
                return var_r0;
            }
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return var_r0;
        }
    }
block_6:
    var_r0 = NULL;
    return var_r0;
}
