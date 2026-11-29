#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0057DCC4.cpp
typedef struct S0_57DCC4 S0_57DCC4;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_57DCC4;
struct S0_57DCC4 { char padC[0xC]; u32 mC; };
u32 func_005ad684(S0_57DCC4* p) { return p->mC; }
s32 func_0097dff4(s32);
s32 func_0097e030();


void func_005ad68c(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0097dff4(arg1);
    }
    if ((*(s32 *)((u8 *)(arg0) + 0xC)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0xC)) = arg1;
}
