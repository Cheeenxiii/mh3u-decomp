#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0056A1FC.cpp
typedef struct S0_56A1FC S0_56A1FC;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_56A1FC;
struct S0_56A1FC { char pad44[0x44]; u32 m44; };
u32 func_00a2d6ac(S0_56A1FC* p) { return p->m44; }


s32 func_00a2d6b4(u8 *arg0) {
    return (LD(s32, arg0, 0x60));
}
