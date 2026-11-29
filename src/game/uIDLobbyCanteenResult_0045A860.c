#include "types.h"

extern void func_00535b08();
extern void updateState_0054937c(void *self, f32 t);
extern void func_00459d3c(void *self);

void func_0045a860(void)
{
    func_00535b08();
}

void uIDLobbyCanteenResult_vf58(void *self)
{
    updateState_0054937c(self, 0.0f);
    func_00459d3c(self);
}
