#include "types.h"

s32 cSwing_createProperty(s32, s32);
s32 uModel_createProperty();

void uSwingJointModel_createProperty(s32 arg0, s32 arg1) {
    uModel_createProperty();
    cSwing_createProperty(arg0 + 0xC60, arg1);
}
