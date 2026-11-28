/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010c74c();
s32 func_0010c7d8(u8 *);

s32 MtCtrPhysicalAllocator_vf12(u8 *arg0, s32 arg1) {
    s32 var_r5;
    u8 *var_r0;

    var_r5 = 0;
    func_0010c74c();
    var_r0 = (*(void **)((u8 *)(arg0) + 0x50));
    if (var_r0 != NULL) {
loop_1:
        if ((*(s32 *)((u8 *)(var_r0) + 0x10)) == arg1) {
            var_r5 = (*(s32 *)((u8 *)(var_r0) + 0x14));
        } else {
            var_r0 = (*(void **)((u8 *)(var_r0) + 4));
            if (var_r0 != NULL) {
                goto loop_1;
            }
        }
    }
    func_0010c7d8(arg0);
    return var_r5;
}
