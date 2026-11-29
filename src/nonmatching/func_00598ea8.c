#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct S S;
typedef struct { s32 w0; u16 h4, h6, h8, ha; u8 pc[2]; u8 be; u8 pf[2]; u8 b11; u8 p12[3]; u8 b15; u8 b16; u8 b17; P(S) p18; } T;
struct S { u8 pad[0x1ea]; s16 h1ea; u8 p2[0x44]; T t; u8 p3[0x1c]; u8 b268[8]; };
extern s32 func_0057b768(u32, u16 *, u16 *, s32); extern u32 findIdIndex(void *, S *, u32); extern u16 findItemSlotById(void *, u32);
static __inline u16 getId(S *o, s16 i) { s32 v; if ((u32)i >= 8) return 0xffff; v = o->b268[i]; if (v >= 0xb0) return 0xffff; return v; }
static __inline void body(void *self, S *o, T *t, u8 type) { s16 idx = o->h1ea; u16 id;
  t->h6 = 0; t->h4 = 0; t->ha = 0xffff; t->h8 = 0xffff; t->b15 = 0; t->w0 = 0; t->be = type; t->p18 = o;
  id = getId(o, idx);
  if (id == 0xffff) t->b11 = 0;
  else { t->w0 = func_0057b768(id, &t->h4, &t->h6, 0);
    if (t->be != 3) { t->h8 = findIdIndex(self, o, t->h4) & 0xff; if (t->h8 == 0xff) t->h8 = 0xffff; } else t->h8 = findItemSlotById(self, t->h4);
    if (t->be != 3) { t->ha = findIdIndex(self, o, t->h6) & 0xff; if (t->ha == 0xff) t->ha = 0xffff; } else t->ha = findItemSlotById(self, t->h6);
    t->b11 = 1; }
  t->b17 = 0; }
void func_00598ea8(void *self, S *o, u8 type) { body(self, o, &o->t, type); }
