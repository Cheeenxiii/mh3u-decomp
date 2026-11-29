#include "types.h"
#include "ptr.h"

typedef struct Obj Obj;
typedef void FnF70(Obj *self);
struct ObjVt { P(void) f[28]; FPTR(FnF70) f70; };
struct Obj { P(struct ObjVt) vt; };
typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 pad[0x60]; V4 v; } S;
void func_002705a8(Obj *self);

void func_00afccf0(u8 *arg0, s32 *arg1) {
    LD(s32, arg0, 0x0) = (s32) arg1[12];
}

void uCoord_setScaleUniform(S *self, f32 s);

void func_00afccfc(u8 *arg0, s32 *arg1) {
    LD(s32, arg0, 0x0) = (s32) arg1[13];
}

void uCoord_setScaleUniform(S *self, f32 s);

void func_00afcd08(u8 *arg0, s32 *arg1) {
    LD(s32, arg0, 0x0) = (s32) arg1[14];
}

void uCoord_setScaleUniform(S *self, f32 s);

void func_00afcd14(u8 *arg0, s32 *arg1) {
    LD(s32, arg0, 0x0) = (s32) arg1[15];
}

void uCoord_setScaleUniform(S *self, f32 s);

void func_00afcd20(u8 *arg0, s32 *arg1) {
    LD(s32, arg0, 0x0) = (s32) arg1[16];
}

void uCoord_setScaleUniform(S *self, f32 s);

void func_00afcd2c(u8 *arg0, s32 *arg1) {
    LD(s32, arg0, 0x0) = (s32) arg1[17];
}

void uCoord_setScaleUniform(S *self, f32 s);

void func_00afcd38(u8 *arg0, s32 *arg1) {
    LD(s32, arg0, 0x0) = (s32) arg1[18];
}

void uCoord_setScaleUniform(S *self, f32 s);

void func_00afcd44(u8 *arg0, s32 *arg1) {
    LD(s32, arg0, 0x0) = (s32) arg1[19];
}

void uCoord_setScaleUniform(S *self, f32 s);

void func_00afcd50(s32 *arg0, u8 *arg1) {
    *arg0 = LD(s32, arg1, 0x50);
}

u32 func_00afcd5c(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 8);
    return (u32) ((((LD(s32, temp_r0, 0x10) - LD(s32, temp_r0, 0xC)) + 0x80000000) & ~0x80000000) / 6) >> 1;
}

s32 func_00afcd84(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 4);
    return ((LD(s32, temp_r0, 0x10) - LD(s32, temp_r0, 0xC)) + 0x80000000) & ~0x80000000;
}
