/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm034.h"

typedef struct {
    u8 pad0[5];
    u8 state;
    u8 pad6[0x22];
    f32 timer;
    f32 previousTime;
    f32 *deltaTime;
} uEm034State;

extern void FUN_0082fe88(uEm034 *this, s32 param_2);
extern void FUN_0082a878(uEm034 *this, s32 param_2, s32 param_3, s32 param_4);
extern void FUN_0083cbfc(uEm034 *this, f32 param_2);
extern void FUN_008437f4(uEm034 *this, s32 param_2, f32 param_3);
extern s32 FUN_008438e8(uEm034 *this, s32 param_2, s32 param_3);
extern void FUN_0082d1cc(uEm034 *this);

/* name: updateActionState */
void func_006f2a94(uEm034 *this, s32 param_2)
{
    uEm034State **stateSlot;
    f32 previousTime;

    stateSlot = (uEm034State **)((u8 *)this + 0x1a48);

    if ((*stateSlot)->state == 0) {
        (*stateSlot)->state = 1;
        FUN_0082fe88(this, 0);
        FUN_0082a878(this, 14, 8, 0);
        FUN_0083cbfc(this, 0.8f);

        if (param_2 == 0) {
            FUN_008437f4(this, 0, -300.0f);
        } else if (param_2 == 1) {
            FUN_008437f4(this, 0, -577.5f);
        }

        (*stateSlot)->timer = 60.0f;
        (*stateSlot)->previousTime = 60.0f;
        return;
    }

    if ((*stateSlot)->state == 1) {
        previousTime = (*stateSlot)->timer;
        (*stateSlot)->timer = previousTime - *(*stateSlot)->deltaTime;
        (*stateSlot)->previousTime = previousTime;

        if (FUN_008438e8(this, 0, 0x200) != 0 || (*stateSlot)->timer <= 0.0f) {
            FUN_0083cbfc(this, 1.0f);
            FUN_0082d1cc(this);
        }
    }
}
