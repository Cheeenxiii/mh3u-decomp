#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_003D67AC.cpp
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
int func_004faf9c() { return 5; }


s32 func_004fafa4(u8 *arg0) {
    if (LD(s32, arg0, 0x18) != 0) {
        return 1;
    }
    return 3;
}
