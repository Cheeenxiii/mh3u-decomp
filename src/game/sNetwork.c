#include "types.h"
#include "ptr.h"

s32 func_0094ae20();
extern s32 nNetwork_Session_DTI;

typedef s32 VFn2(u8 *);
void sNetwork_vf17(u8 *arg0, u8 *arg1) {
    u8 *var_r0;

    if (LD(s32, arg0, 0x60) == 0) {
        if (LD(s32, arg1, 4) != LD(s32, &nNetwork_Session_DTI, 4)) {
            var_r0 = LDP(void, arg1, 0x10);
            if (var_r0 != NULL) {
loop_3:
                if (LD(s32, var_r0, 4) != LD(s32, &nNetwork_Session_DTI, 4)) {
                    var_r0 = LDP(void, var_r0, 0x10);
                    if (var_r0 == NULL) {

                    } else {
                        goto loop_3;
                    }
                } else {
                    /* Duplicate return node #6. Try simplifying control flow for better match */
                    LD(s32, arg0, 0x60) = VCALL(arg1, 0x2, VFn2)(arg1);
                    func_0094ae20();
                }
            }
        } else {
            LD(s32, arg0, 0x60) = VCALL(arg1, 0x2, VFn2)(arg1);
            func_0094ae20();
        }
    }
}
