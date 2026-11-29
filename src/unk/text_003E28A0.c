#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_00417A30.cpp
typedef struct S0_417A30 S0_417A30;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_417A30;
struct S0_417A30 { char pad10[0x10]; f32 m10; };
void func_003e28bc(S0_417A30* p, f32 v) { p->m10 = v; }

void func_003e28a0(void) {

}

s32 func_003e28a4(u8 *arg0) {
    return (LD(s32, arg0, 0x14));
}

void func_003e28ac(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x14) = arg1;
}

f32 func_003e28b4(u8 *arg0) {
    return (LD(f32, arg0, 0x10));
}
