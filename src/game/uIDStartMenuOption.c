#include "types.h"

extern void uID_createProperty();
extern void updateState_0054937c(void *self, f32 v);
extern void setupAlphaBlend(void *self);

void func_0041c734(u8 *self) {

}

void uIDStartMenuOption_createProperty(void)
{
    uID_createProperty();
}

void uIDStartMenuOption_vf58(void *self)
{
    updateState_0054937c(self, 1.0f);
    setupAlphaBlend(self);
}
