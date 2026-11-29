#include "types.h"
#include "ptr.h"
typedef struct D { u8 pad[0x3d]; u8 f3d; u8 pad2[2]; u16 f40; u8 pad3[0xae9 - 0x42]; u8 fae9; u8 faea; } D;
typedef struct S { u8 pad[0xd5c]; P(D) d; } S;
extern s32 func_008edbdc(S *);
extern void uPlayer_requestMotionCalc(S *, s32, s32, s32);
extern s32 func_008eb3e4(S *, s32, f32, f32);
extern void func_002571e0(void *, S *, s32);
extern P(void) data_00c3b9cc;
static __inline s32 isAct(S *self) { switch (self->d->f40) { case 0x12: case 0x14: case 0x16: case 0x19: case 0x1a: case 0x1c: case 0x1d: case 0x1e: case 0x2f: case 0x31: case 0x33: case 0x36: case 0x37: case 0x39: case 0x3a: case 0x3b: return 1; } return 0; }
#define Y_ self->d->fae9 = 1; if (!act) { if (self->d->f3d == 3) uPlayer_requestMotionCalc(self, 4, 0x2d, 0x4080); else uPlayer_requestMotionCalc(self, 4, 7, 0x4000); }
#define TAILC if (self->d->faea == 0 && self->d->fae9 == 0 && t > 0.0f && func_008eb3e4(self, 0, t, 0.0f)) { self->d->faea = 1; func_002571e0(data_00c3b9cc, self, 0); } }
void func_008fe3ec(S *self, f32 t) { if (self->d->fae9 == 0) { s32 act = isAct(self); switch (func_008edbdc(self)) { case 2: case 3: case 4: self->d->fae9 = 1; break; case 0: case 1: case 5: Y_ break; case 0xff: break; } } TAILC
