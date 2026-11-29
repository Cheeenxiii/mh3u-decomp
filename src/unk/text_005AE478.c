#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_00261564.cpp
typedef struct S_261564 S_261564;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S_261564 { char pad1C[0x1C]; f32 m1C; };
void func_005ae478(S_261564* p) { p->m1C = 0.0f; }


void func_005ae488(u8 *arg0) {
    LD(f32, arg0, 0xC) = 0.0f;
}
