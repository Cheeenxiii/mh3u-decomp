#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0041712C.cpp
typedef struct S0_41712C S0_41712C;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_41712C;
struct S0_41712C { char pad14[0x14]; f32 m14; };
void func_00295f8c(S0_41712C* p, f32 v) { p->m14 = v; }

void func_00295f84(void) {

}

void func_00295f88(void) {

}

void func_00295f94(u8 *arg0, f32 farg0) {
    f32 temp_s1;

    temp_s1 = LD(f32, arg0, 0xC);
    if (temp_s1 != farg0) {
        LD(f32, arg0, 0xC) = farg0;
        LD(f32, arg0 + 0xC, 4) = temp_s1;
    }
}
