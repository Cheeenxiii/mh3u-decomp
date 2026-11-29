#include "types.h"
typedef struct S { u8 pad[0x32]; u16 f32; s32 f34; } S;
typedef struct O { u8 pad[0x1d0]; u32 f1d0; } O;
typedef struct B { u32 lo:5; u32 hi:27; } B;
typedef struct OB { u8 pad[0x1d0]; B b; } OB;
extern u8 data_00b7798c[];
extern void setMotionState(void *, s32);
static __inline void seth(OB *o, s32 v) { o->b.hi = v; }
static __inline void seth2(B *o, s32 v) { o->hi = v; }
static __inline s32 geth(S *s) { return s->f34; }

void func_008a2968(S *self, O *o) { setMotionState(o, data_00b7798c[self->f32]); seth((OB *)o, self->f34); }
