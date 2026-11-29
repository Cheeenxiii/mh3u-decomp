/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm066.h"

extern void FUN_0083d18c(uEm066 *);
extern void FUN_00843c20(uEm066 *);
extern void FUN_008441c8(uEm066 *);
extern void FUN_0083db24(uEm066 *);
extern void FUN_008436d4(uEm066 *);
extern void FUN_0082fe88(uEm066 *, s32);
extern void FUN_0082a878(uEm066 *, s32, s32, s32);
extern void FUN_008437f4(uEm066 *, s32, f32);
extern void FUN_0083968(uEm066 *);
extern void FUN_0082cee4(uEm066 *, void *, f32);
extern s32 FUN_008438e8(uEm066 *, s32, s32);
extern void FUN_00858b6c(uEm066 *);

/* name: updateHomingPos */
void uEm066_updateHomingPos_007f915c(uEm066 *this)
{
    u8 **state = (u8 **)((u8 *)this + 0x1a48);

    FUN_0083d18c(this);
    FUN_00843c20(this);
    FUN_008441c8(this);
    FUN_0083db24(this);
    FUN_008436d4(this);

    if ((*state)[5] == 0)
    {
        FUN_0082fe88(this, 1);
        FUN_0082a878(this, 0x2e, 0, 0);
        FUN_008437f4(this, 0, 0.0f);
        FUN_0083968(this);

        *(f32 *)(*state + 0x268) = 0.5f;
        (*state)[5]++;
    }
    else if ((*state)[5] == 1)
    {
        FUN_0082cee4(this, *state + 0x80, 1.0f);

        if (FUN_008438e8(this, 0, 0) != 0)
        {
            *(u32 *)(*state + 0x38) = *(u32 *)(*state + 0x288);
            *(u32 *)(*state + 0x40) = *(u32 *)(*state + 0x290);
            FUN_00858b6c(this);
            return;
        }
    }
}
