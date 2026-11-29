#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0057DDD8.cpp
typedef struct S0_57DDD8 S0_57DDD8;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_57DDD8;
struct S0_57DDD8 { char pad8[0x8]; u32 m8; };
u32 func_00a2b7e4(S0_57DDD8* p) { return p->m8; }
s32 **setRange(s32 *, s32, s32);
s32 func_00a2b6a8(s32 *);
extern s32 data_00b71270;


void func_00a2b7ec(u8 *arg0) {
    struct { s32 a, b; } sp0;

    *setRange((void *)&sp0, LD(s32, arg0, 4), 0) = &data_00b71270;
    func_00a2b6a8((void *)&sp0);
}
