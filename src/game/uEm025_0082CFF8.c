#include "ptr.h"
typedef unsigned char u8; typedef int s32;
typedef struct { u8 pad[0xdf]; u8 fdf; u8 pad2[0x12]; u8 ff2; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } S;
extern void func_0082fe88(S *self, s32 a);
extern void func_008412cc(S *self);
extern void func_00827d54(S *self, s32 a, s32 b, s32 c);
static __inline void act(S *self, s32 a, s32 b) {
    if (self->p->fdf != 0xb) { func_008412cc(self); func_00827d54(self, a, b, 2); }
}
static __inline void set(P **pp) { (*pp)->ff2 = 1; }
void func_0082cff8(S *self) {
    func_0082fe88(self, 4);
    act(self, 0, 7);
    set(&self->p);
}
