#include "types.h"

void func_003ce72c(u8 *arg0, u8 *arg1);
u8 * func_003ceae8(s32 arg0, s32 arg1);
s32 initState_003cea68(void);
u8 *uEffectControl_vf51(u8 *self) {
    s32 var_r5;

    if (func_003ceae8(0x220, 0x10) == NULL) {
        var_r5 = 0;
    } else {
        var_r5 = initState_003cea68();
    }
    func_003ce72c((u8 *) var_r5, self + 0x328);
    (*(s32 *)((u8 *)(var_r5) + 0x208)) = (s32) (*(s32 *)((u8 *)(self) + 0x208));
    return (u8 *) var_r5;
}
