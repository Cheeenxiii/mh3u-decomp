/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createEffectState */
#include "game/uEffectControl.h"
#include "types.h"

void *func_003ceae8(u32 size, u32 align);
u8 *initState_003cea68(void);
void func_003ce72c(u8 *arg0, s32 *arg1);

u8 *uEffectControl_vf51(uEffectControl *this) {
    u8 *var_r5;

    if (func_003ceae8(0x220, 0x10) == NULL) {
        var_r5 = NULL;
    } else {
        var_r5 = initState_003cea68();
    }
    func_003ce72c(var_r5, &this->base.mDrawDepthBias);
    *(s32 *)(var_r5 + 0x208) = this->base.mDrawDepthBias;
    return var_r5;
}
