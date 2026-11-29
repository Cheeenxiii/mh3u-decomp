#include "types.h"
#include "ptr.h"

void uIDCockpit_createProperty(u8 *self);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
typedef s32 VFn1C(u8 *, s32);

void func_003cf680(u8 *self) {

}

void uIDCockpitBallet_createProperty(u8 *self) {
    uIDCockpit_createProperty(self);
}

void uIDCockpitBallet_vf58(u8 *self) {
    VCALL(self, 0x1C, VFn1C)(self, 1);
    updateState_0054937c(self, 1.0f);
    LD(s32, self, 0x15C) = 0xD000;
}
