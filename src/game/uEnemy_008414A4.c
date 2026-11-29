#include "ptr.h"
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x83c]; u16 m[16][8]; } P2;
typedef struct { u8 pad[0x860]; u16 h860[16]; u16 h880; u8 p2[0x1aa]; u8 fa2c; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } S;
extern s32 uEnemy_getTargetIndex(S *, s32); extern s32 uEnemy_calcDamage(S *, s16, s32, s32);
extern void func_00844100(S *); extern void func_0084fe88(S *); extern void func_008395ac(S *); extern void func_00851620(S *); extern void func_0083c808(S *); extern void func_0084c6d4(S *); extern void func_00846018(S *);
static __inline void addDmg(P **pp, s32 a, s32 t, s32 dmg) { ((P2 *)*pp)->m[t][a] += dmg; }
static __inline void addCnt(P **pp, s32 kind, s32 d, s32 a) { u16 v = (*pp)->h860[kind]; (*pp)->h860[kind] = v + d; if (kind == 0xd) (*pp)->fa2c = a; }
void func_008414a4(S *self, s32 a, s32 kind, s32 c, s32 d, s32 e) {
  switch (kind) {
  case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: { s32 t = uEnemy_getTargetIndex(self, kind); s32 dmg; if (t == -1) return; 
    dmg = uEnemy_calcDamage(self, (s16)(c + d), e, t == 0 ? 4 : 8); addDmg(&self->p, a, t, dmg); return; }
  case 9: case 10: case 11: case 12: case 13: func_00844100(self); addCnt(&self->p, kind, d, a); return;
  case 14: if (d >= 0x96) func_0084fe88(self); else func_008395ac(self); return;
  case 15: self->p->h880 |= 2; if (d >= 0xc8) func_00851620(self); else if (d >= 0xb4) func_0083c808(self); else if (d >= 0x96) func_0084c6d4(self); else func_00846018(self); return;
  } }
