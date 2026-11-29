#include "types.h"
#include "game/uCnsIK/uCnsJoint.h"

s32 init_0013c718(s32 *, s32, s32 *, s32, s32, s32);
s32 insertNode_00319e20(s32, s32);
s32 uConstraint_createProperty();

void uCnsIK_uCnsJoint_createProperty(s32 arg0, s32 arg1) {
    s32 a;
    s32 b;
    s32 sp[15];

    uConstraint_createProperty();
    a = 0;
    b = 0;
    insertNode_00319e20(arg1, init_0013c718(sp, arg0, (s32 *)"mIsEffector", arg0 + 0x6C, a, b));
}
