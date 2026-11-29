#include "ptr.h"
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { P(void) vt; union { struct { u32 state:3; u32 a:11; u32 vis:1; u32 rest:17; } b; u32 flags; } u; } U;
typedef struct { u8 pad[0x5dc]; s32 f5dc; P(U) it[7]; } S;
#if 3 == 1
#define H(i) { U *u = self->it[i]; if (u) { if (u->u.b.state == 2 || u->u.b.state == 1) u->u.b.vis = 0; else self->it[i] = 0; } }
#elif 3 == 2
#define H(i) { U *u = self->it[i]; if (u) { if (u->u.b.state == 2 || u->u.b.state == 1) u->u.flags &= ~0x4000; else self->it[i] = 0; } }
#elif 3 == 3
static __inline s32 alive(U *u) { return u->u.b.state == 2 || u->u.b.state == 1; }
#define H(i) { if (self->it[i]) { if (alive(self->it[i])) self->it[i]->u.b.vis = 0; else self->it[i] = 0; } }
#else
static __inline s32 alive(U *u) { return u->u.b.state == 2 || u->u.b.state == 1; }
static __inline void off(U *u) { u->u.flags &= ~0x4000; }
#define H(i) { if (self->it[i]) { if (alive(self->it[i])) off(self->it[i]); else self->it[i] = 0; } }
#endif
void uIDCommonPauch_releaseItems(S *self, s32 mode) {
  if (mode == 0) { self->f5dc = -1; H(0) H(1) H(2) H(3) H(4) H(5) H(6) }
  else if (mode == 1) { H(1) H(2) H(3) H(4) H(5) H(6) }
}
