/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uEm066.h"
#include "types.h"

/* name: updateState */
void FUN_00843c20(uEm066 *this);
void FUN_0083d18c(uEm066 *this);
void FUN_00852324(uEm066 *this);
void FUN_00844124(uEm066 *this);
void FUN_00828828(uEm066 *this, s32 param_1, s32 param_2, s32 param_3);
void FUN_008437f4(uEm066 *this, s32 param_1, f32 param_2);
void FUN_00839968(uEm066 *this);
s32 FUN_008438e8(uEm066 *this, s32 param_1, s32 param_2);
void FUN_00858b6c(uEm066 *this);
void FUN_00834098(uEm066 *this, void *param_1);

void func_0069f118(uEm066 *this, s32 param_2)
{
    u8 **piVar4;
    u8 cVar1;

    if (param_2 == 1) {
        FUN_00843c20(this);
        FUN_0083d18c(this);
    }

    piVar4 = (u8 **)((u8 *)this + 0x1A48);
    cVar1 = (*piVar4)[5];

    if (cVar1 == 0) {
        (*piVar4)[5] = 1;
        FUN_00852324(this);
        FUN_00844124(this);
        FUN_00828828(this, 0x1B, 6, 0);
        FUN_008437f4(this, 0, 0.0f);
        FUN_00839968(this);
        *(f32 *)(*piVar4 + 0x268) = 1.0f;
        *(f32 *)(*piVar4 + 0x278) = 0.5f;
    } else if (cVar1 == 1) {
        if (FUN_008438e8(this, 0, 0x80) != 0) {
            FUN_00858b6c(this);
            return;
        }

        FUN_00834098(this, *piVar4 + 0x80);

        if (0x03700000 < *(s32 *)(*piVar4 + 0x268)) {
            *(f32 *)(*piVar4 + 0x268) = 7.052966104933716e-37f;
        }
    }
}
