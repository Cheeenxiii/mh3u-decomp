#include "ptr.h"
typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { u8 pad[0x38]; f32 f38[4]; u8 p1[0x3c]; s32 f84; u8 p2[0x1d8]; f32 f260; f32 f264; f32 f268; u8 p3[0x1c]; f32 f288[4]; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; u8 p2[0x42c]; s32 f1e78; u8 p3[0x18]; u8 f1e94; u8 p4[0x5f]; f32 f1ef4; } Self;
extern s32 calcAngle_00584cd8(f32 *, f32 *);
extern void func_00839968(Self *);
void calcShakeOffset_007ad360(Self *self, s32 flip) {
    
    s32 ang = calcAngle_00584cd8((*((P **)(&self->p)))->f38, (*((P **)(&self->p)))->f288);
    u8 n;
    s16 d;
    self->f1e78 = ang;
    d = ang - (*((P **)(&self->p)))->f84;
    if (self->f1e94 == 0) self->f1ef4 = 0.0f; else { self->f1ef4 = ((f32)d * 360.0f * 1.52587890625e-05f) / (f32)self->f1e94;
    if (self->f1e94 <= 6) self->f1ef4 = 0.0f; }
    if (d < 0) d = -d;
    func_00839968(self);
    if ((u32)d > 0x5555) {
        (*((P **)(&self->p)))->f260 = 14.9765711f;
        (*((P **)(&self->p)))->f268 = 2.11885715f;
    } else if ((u32)d > 0x4000) {
        (*((P **)(&self->p)))->f260 = 3.11085725f;
        (*((P **)(&self->p)))->f268 = -7.19542837f;
    }
    if (flip == 1) (*((P **)(&self->p)))->f260 = -(*((P **)(&self->p)))->f260;
}
