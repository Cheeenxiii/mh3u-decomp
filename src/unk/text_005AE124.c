#include "types.h"

extern u8 data_00b00a34[];
extern void func_005b9894(void *mgr, void *a);
extern void *data_00c1bc30;
// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0068A368.cpp
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
f32 func_005ae184() { return 1e+03f; }
// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_00a07d24(void *self);

void func_005ae124(s32 arg0, s32 arg1, u8 *arg2) {
    (*(s16 *)((u8 *)(arg2) + 0)) = (s16) data_00b00a34[arg0 * 6];
    (*(s16 *)((u8 *)(arg2) + 2)) = (s16) data_00b00a34[(arg0 * 5) + arg1];
    (*(s16 *)((u8 *)(arg2) + 4)) = (s16) data_00b00a34[arg1 * 6];
    (*(s16 *)((u8 *)(arg2) + 6)) = (s16) data_00b00a34[arg0 + (arg1 * 5)];
}

void func_005ae170(void *a)
{
    func_005b9894(data_00c1bc30, a);
}

