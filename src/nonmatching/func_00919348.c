/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateBillboardScale */
#include "types.h"
#include "game/uPlayer.h"

extern s32 uPlayer_isJointNoEqual(uPlayer *self, s32 a, s32 b);
extern f32 lbl_00919404[];

void func_00919348(uPlayer *self, u32 param_2, u8 *param_3)
{
    f32 scale;
    s32 id;

    if (*(u8 *)(self->base.mBillboard + 0x57c) != 0) {
        scale = 1.0f;
        if (uPlayer_isJointNoEqual(self, 4, 0x21) ||
            uPlayer_isJointNoEqual(self, 4, 0x23) ||
            uPlayer_isJointNoEqual(self, 4, 0x24) ||
            uPlayer_isJointNoEqual(self, 4, 0x3f)) {
            scale = 0.5f;
        }
        id = *(u8 *)(self->base.mBillboard + 0x57c);
        *(f32 *)(param_3 + 0x54) = *(f32 *)(param_3 + 0x54) * lbl_00919404[id] * scale;
    }
}
