#include "types.h"

extern void uID_createProperty();
extern void updateState_0054937c(void *self, f32 t);
extern void func_00459d3c(void *self);

void uIDLobbyCanteenResult_createProperty(void)
{
    uID_createProperty();
}

void uIDLobbyCanteenResult_vf58(void *self)
{
    updateState_0054937c(self, 0.0f);
    func_00459d3c(self);
}
