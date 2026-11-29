#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0xdf]; u8 fdf; u8 pad2[0xe]; u8 fee; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
extern void func_008412cc(S *);
extern void func_00827d54(S *, s32, s32, s32);
static __inline void set(P **pp, s32 v) { (*pp)->fee = v; }
static __inline void twice(S *self) { func_008412cc(self); func_008412cc(self); }
void func_0084134c(S *self, s32 a, s32 b) { if (self->p->fdf != 0xb) { twice(self); func_00827d54(self, a, b, 1); set(&self->p, 1); } }
