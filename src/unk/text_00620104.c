#include "ptr.h"
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
extern P(u8) data_00c43360;
extern void func_00998c40(void *, void *, void *, s32);
void func_00620104(void *self, void *o, s16 v) { if (o) func_00998c40(data_00c43360, data_00c43360 + 0x18, o, (s16)-v); }
