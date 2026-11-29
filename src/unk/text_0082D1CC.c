#include "types.h"
#include "ptr.h"
/* near miss (20 lines): a/b in r6/r7 swapped, third req not tail-merged. plain static req = late inline (args in registers) */
typedef struct { u8 pad[0x8c]; u32 f8c; u8 p0[0xdf-0x90]; u8 fdf; u8 p1[0xf2-0xe0]; u8 ff2; u8 p2[0x381-0xf3]; u8 f381; u8 p3[0x941-0x382]; u8 f941; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } S;
extern void func_0082fe88(S *self, s32 a);
extern void func_008412cc(S *self);
extern void func_00827d54(S *self, s32 a, s32 b, s32 c);
static void req(S *self, s32 a, s32 b) { if (self->p->fdf != 0xb) { func_008412cc(self); func_00827d54(self, a, b, 2); } }
void func_0082d1cc(S *self) {   func_0082fe88(self, 0); 
 if (((*((P **)(&self->p)))->f941 == 2 || (*((P **)(&self->p)))->f941 == 3) && ((*((P **)(&self->p)))->f8c & 0x40)) req(self, 0, 2);
 else if ((*((P **)(&self->p)))->f381 == 1) req(self, 0, 1); else req(self, 0, 0);
 (*((P **)(&self->p)))->ff2 = 1; }
