#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_00261564.cpp
typedef struct S_261564 S_261564;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S_261564 { char pad1C[0x1C]; f32 m1C; };
void func_005ae478(S_261564* p) { p->m1C = 0.0f; }
void func_005ae4ac(S_261564* p) { p->m1C = 0.0f; }
extern void func_005ae498();
s32 forEach(s32, void (*)(), s32, s32);
void func_005ae50c(S_261564* p) { p->m1C = 0.0f; }
s32 func_005aeb3c(s32, s32, s32, s32);
extern P(void *) data_00c406a0;

void func_005ae488(u8 *arg0) {
    LD(f32, arg0, 0xC) = 0.0f;
}

void func_005ae498(void) {

}

void func_005ae49c(u8 *arg0) {
    LD(f32, arg0, 0x14) = 0.0f;
}


void func_005ae4bc(u8 *arg0) {
    LD(f32, arg0, 0xC) = 0.0f;
}

void func_005ae4cc(u8 *arg0) {
    LD(f32, arg0, 0x2C) = 0.0f;
    LD(f32, arg0, 0x3C) = 0.0f;
    LD(f32, arg0, 0x8C) = 0.0f;
    LD(f32, arg0, 0x9C) = 0.0f;
}

s32 func_005ae4f8(s32 p) {
    return forEach(p + 8, func_005ae498, 0x48, 0x19) - 8;
}


void func_005ae51c(s32 arg0, s32 arg1, s32 arg2) {
    func_005aeb3c(arg0, arg1, 0xA4, arg2 + 0x10);
}

typedef s32 VFn23(void **, s32, s32);
s32 getMessage(u32 arg0) {
    s32 var_r2;

    var_r2 = 0;
    if (arg0 <= 8U) {
        var_r2 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, arg0 + 0x300 + 0x67);
    } else if ((u32) (arg0 - 9) <= 2U) {
        var_r2 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x64, 0x1C);
    } else if ((u32) (arg0 - 0xC) <= 2U) {
        var_r2 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x64, 0x1D);
    }
    return var_r2;
}

void func_005ae5bc(s32 arg0, s32 arg1, s32 arg2) {
    func_005aeb3c(arg0, arg1, 6, arg2);
}

void func_005ae5c8(s32 arg0, s32 arg1, s32 arg2) {
    func_005aeb3c(arg0, arg1, 0xA3, arg2);
}
