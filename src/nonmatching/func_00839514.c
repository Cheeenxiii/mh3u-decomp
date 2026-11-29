/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void addVelocityToPosition_0082cee4(f32, f32, s32 arg0, s32 arg1, f32 farg0);

extern s32 isGaugeFull(s32 arg0, s32 arg1, f32 farg0);
s32 func_00839514(s32 arg0, s32 arg1, f32 farg0, f32 farg1) {
    addVelocityToPosition_0082cee4(farg1, farg0, arg0, arg1, farg1);
    return isGaugeFull(arg0, arg1, farg0);
}
