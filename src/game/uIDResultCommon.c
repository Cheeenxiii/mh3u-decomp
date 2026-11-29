#include "types.h"
#include "ptr.h"

void showMessage_003c4080(s32 arg0);
extern void uID_createProperty();

void func_003c4004(u8 *self) {
    if (LD(s32, self, 0x17C) == 3) {
        showMessage_003c4080((s32) self);
    }
}

void uIDResultCommon_createProperty(void)
{
    uID_createProperty();
}
