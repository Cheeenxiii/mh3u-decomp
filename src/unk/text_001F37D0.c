#include "types.h"

typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct S S; typedef struct { void *p[28]; void (*f70)(S *, s32); } VT;
struct S { VT *vt; u8 pad[0x1e4]; void *f1e8; u16 h1ec; };
extern void cGUIInst_playSequence(void *, s32, s32); extern void updateState_0054937c(S *, f32);
void func_001f37d4(S *self, s32 n) { s32 id = 0;
  switch (n) { case 1: id = 0x14; break; case 2: id = 0x28; break; case 3: id = 0x3c; break; case 4: id = 0x50; break; case 5: id = 0x64; break; case 6: id = 0x6e; break; case 7: id = 0x78; break; case 8: id = 0x8c; break; case 9: id = 0xa0; break; case 10: id = 0xc8; break; case 11: id = 0xb4; break; case 12: id = 0xdc; break; case 13: id = 0xf0; break; case 14: id = 0x104; break; }
  if (self->f1e8) { cGUIInst_playSequence(self->f1e8, id, 0); self->h1ec = n; }
  self->vt->f70(self, 1); updateState_0054937c(self, 1.0f); }

void func_001f37d0(void)
{
}

