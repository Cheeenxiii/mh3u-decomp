#include "types.h"
#include "ptr.h"
typedef struct { f32 x, y, z, w; } V4;
typedef struct { P(void) vt; u8 pad[0x2c]; s32 f30; s32 f34; u8 b[0x40]; V4 v78; u8 b2[0x18]; P(u8) a0; f32 a4; f32 a8; s32 ac; } T;
extern T *cUnit_ctor(T *self);
extern void rGUI_zeroMemory(void *p, u32 n);
extern P(void) data_00b5015c;
static __inline void setf(f32 *p, s32 v) { *p = (f32)v; }
T *func_00264fc4(T *self) { s32 *q; u8 *e; q = (s32 *)cUnit_ctor(self); *q = (s32)&data_00b5015c; q += 0x1e; e = (u8 *)q; self = (T *)(e - 0x78); setf(&((V4 *)e)->w, 0); self->a4 = 0.0f; self->a8 = 0.0f; self->ac = -1; e -= 0x40; self->a0 = e; rGUI_zeroMemory(e, 0x68); self->f30 = 1; return self; }
