#include "types.h"

void func_001c04c0(u8 *self, u8 *arg1, s32 arg2, s32 arg3);
typedef struct Sub { u8 pad[0x2c]; f32 f2c; u8 pad2[0xc]; f32 f3c; u8 pad3[0x30]; } Sub;
typedef struct S { void *vt; u8 pad[0xac - 4]; s32 fac; Sub sub; void *f120; } S;
extern S *func_00264fc4(S *);
extern void rGUI_zeroMemory(void *, u32);
extern void *data_00b4df50;
static __inline void setf(Sub *s, s32 v) { s->f2c = (f32)v; s->f3c = (f32)v; }
static __inline Sub *setr(Sub *s, s32 v) { s->f2c = (f32)v; s->f3c = (f32)v; return s; }
static __inline void zero(S *self) { self->f120 = &self->sub; rGUI_zeroMemory(self->f120, 0x70); }
static __inline void zero2(S *self, Sub *s) { self->f120 = s; rGUI_zeroMemory(self->f120, 0x70); }
S *func_001c0688(S *self) { S *p = func_00264fc4(self); Sub *s; p->vt = &data_00b4df50; s = &p->sub; setf(s, 0); p->f120 = &p->sub; rGUI_zeroMemory(p->f120, 0x70); p->fac = 0x13; return p; }

void func_001c0650(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_001c04c0(arg0, arg1, arg3, arg2);
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x24)) = (f32) arg4;
}

