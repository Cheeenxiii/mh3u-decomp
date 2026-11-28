#include "types.h"

extern void func_00535b08();
extern void updateState_0054937c(void *self, f32 v);
extern void func_00437ba4(void *self);

void func_00437b70(void)
{
    func_00535b08();
}

void uIDStartMenuNewGame_vf58(void *self)
{
    updateState_0054937c(self, 1.0f);
    func_00437ba4(self);
}
