#include "types.h"
#include "ptr.h"

extern s32 nDraw_MaterialStd_DTI;
// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_003D80D4.cpp
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
int func_00a38bf8() { return 8; }

typedef u8 *VFn5(void **);
s32 func_00a38bc8(void *self, void **arg1) {
    if (LD(s32, VCALL(arg1, 0x5, VFn5)(arg1), 0x1C) != LD(s32, &nDraw_MaterialStd_DTI, 0x1C)) {
        return 0;
    }
    return 1;
}

