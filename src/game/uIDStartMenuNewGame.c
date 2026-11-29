#include "types.h"

extern void uID_createProperty();
extern void updateState_0054937c(void *self, f32 v);
extern void func_00437ba4(void *self);

void func_00437b6c(u8 *self) {

}

void uIDStartMenuNewGame_createProperty(void)
{
    uID_createProperty();
}

void uIDStartMenuNewGame_vf58(void *self)
{
    updateState_0054937c(self, 1.0f);
    func_00437ba4(self);
}
