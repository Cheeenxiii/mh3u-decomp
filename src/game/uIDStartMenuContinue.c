#include "types.h"

extern void func_00535b08();
extern void updateState_0054937c(void *self, f32 v);
extern void func_00456818(void *self);

void func_004567e4(void)
{
    func_00535b08();
}

void uIDStartMenuContinue_vf58(void *self)
{
    updateState_0054937c(self, 1.0f);
    func_00456818(self);
}
