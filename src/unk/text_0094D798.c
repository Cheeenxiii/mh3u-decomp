#include "types.h"
#include "ptr.h"

extern s32 nNetwork_Protocol_DTI;

typedef u8 *VFn2(u8 *);
u8 *setCallback(s32 arg0, u8 *arg1, u32 arg2, s32 arg3) {
    
    u8 *var_r0;
    u8 *var_r2;

    if (arg2 < 8U) {
        
        if (LDP(void, (u8 *)((u8 *) (arg0 + (arg2 * 4))), 4) == NULL) { s32 vv2; s32 vv3;
            vv3 = LD(s32, &nNetwork_Protocol_DTI, 4); vv2 = LD(s32, arg1, 4); if (vv2 != vv3) {
                var_r2 = LDP(void, arg1, 0x10);
                if (var_r2 != NULL) {
loop_4:
                    if (LD(s32, var_r2, 4) != vv3) {
                        var_r2 = LDP(void, var_r2, 0x10);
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
            var_r0 = VCALL(arg1, 0x2, VFn2)(arg1);
            if (var_r0 != NULL) {
                LD(s32, var_r0, 4) = (s32) (u8) arg2;
                LD(s32, var_r0 + 4, 4) = arg3;
                LDP(void, (u8 *)((u8 *) (arg0 + (arg2 * 4))), 4) = var_r0;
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
