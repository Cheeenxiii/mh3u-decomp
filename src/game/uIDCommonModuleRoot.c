#include "types.h"

void uIDCommon_createProperty(void);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
void uID_vf53(u8 *self);
void uID_vf54(u8 *self);

void func_0042c780(u8 *self) {

}

void uIDCommonModuleRoot_createProperty(u8 *self) {
    uIDCommon_createProperty();
}

void func_0042c788(u8 *self) {
    updateState_0054937c(self, 0.0f);
}

void func_0042c794(u8 *self) {
    uID_vf53(self);
}

void func_0042c798(u8 *self) {
    uID_vf54(self);
}
