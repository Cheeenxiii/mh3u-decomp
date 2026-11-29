#include "ptr.h"
typedef int s32; typedef float f32;
extern P(void) data_00c1bc30;
extern s32 func_008b075c(void *, s32);
extern s32 func_005b9614(void *, s32, void *);
s32 func_008f3fa4(void *self, s32 v) {
    f32 r = (f32)v;
    if (func_008b075c(self, 0xa8)) r = (f32)v * 1.5f;
    else if (func_008b075c(self, 0xa9)) r = (f32)v * 0.66f;
    if (func_005b9614(data_00c1bc30, 0x14, self)) r = (f32)v * 2.0f;
    else if (func_005b9614(data_00c1bc30, 0x10, self)) r = (f32)v * 1.5f;
    return (s32)r;
}
