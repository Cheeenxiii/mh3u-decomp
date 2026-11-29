#include "types.h"
#include "ptr.h"

s32 cGUIInstAnimVariable_vf8();

typedef s32 VFn17(void **);
void func_00421390(void **self) {
    VCALL(self, 0x17, VFn17)(self);
}

void cGUIInstAnimControl_vf8(u8 *arg0) {
    cGUIInstAnimVariable_vf8();
    LD(s32, arg0, 0x108) = -1;
}
