#include "types.h"

extern void uID_createProperty();
extern void updateState_0054937c(void *self, f32 v);
extern void func_004569a0(void *self);

void func_00456968(u8 *self) {

}

void uIDStartMenuDownload_createProperty(void)
{
    uID_createProperty();
}

void uIDStartMenuDownload_vf58(void *self)
{
    updateState_0054937c(self, 1.0f);
    func_004569a0(self);
}
