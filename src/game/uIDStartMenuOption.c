#include "types.h"

extern void func_00535b08();
extern void updateState_0054937c(void *self, f32 v);
extern void setupAlphaBlend(void *self);

void func_0041c738(void)
{
    func_00535b08();
}

void uIDStartMenuOption_vf58(void *self)
{
    updateState_0054937c(self, 1.0f);
    setupAlphaBlend(self);
}
