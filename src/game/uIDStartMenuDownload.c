#include "types.h"

extern void func_00535b08();
extern void updateState_0054937c(void *self, f32 v);
extern void func_004569a0(void *self);

void func_0045696c(void)
{
    func_00535b08();
}

void uIDStartMenuDownload_vf58(void *self)
{
    updateState_0054937c(self, 1.0f);
    func_004569a0(self);
}
