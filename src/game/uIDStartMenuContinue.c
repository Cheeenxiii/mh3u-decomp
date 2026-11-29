#include "types.h"

extern void uID_createProperty();
extern void updateState_0054937c(void *self, f32 v);
extern void func_00456818(void *self);

void func_004567e0(u8 *self) {

}

void uIDStartMenuContinue_createProperty(void)
{
    uID_createProperty();
}

void uIDStartMenuContinue_vf58(void *self)
{
    updateState_0054937c(self, 1.0f);
    func_00456818(self);
}
