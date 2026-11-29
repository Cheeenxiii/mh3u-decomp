#include "ptr.h"
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 d[0x130]; } E;
typedef struct { u8 pad[0x22c]; u16 lo:8; u16 slot:4; u16 hi:4; u16 h22e; } W;
typedef struct { u8 pad[0x21c]; u32 n; u8 p2[0x9cc]; P(void) tex[8]; } S;
extern void func_0097e030(void *); extern void func_0097dff4(void *);
static __inline void addRef(void *q) { if (q) func_0097dff4(q); }
void func_0085c618(S *self, void *tex, u32 slot) { u32 i, n;
  if (self->tex[slot]) { void **s = &self->tex[slot]; func_0097e030(*s); *s = 0; }
#if 3 == 1
  if (tex) func_0097dff4(tex); self->tex[slot] = tex;
  for (i = 0, n = self->n; n != 0; n--, i++) { W *w = (W *)((E *)self + i); if (w->slot == slot) w->h22e = 2; }
#elif 3 == 2
  if (tex != 0) func_0097dff4(tex); self->tex[slot] = tex;
  if ((n = self->n) != 0) for (i = 0; n != 0; n--, i++) { W *w = (W *)((E *)self + i); if (w->slot == slot) w->h22e = 2; }
#else
  if (tex != 0) func_0097dff4(tex); self->tex[slot] = tex;
  n = self->n; if (n) { i = 0; for (; n != 0; n--) { W *w = (W *)((E *)self + i); if (w->slot == slot) w->h22e = 2; i++; } }
#endif
}
