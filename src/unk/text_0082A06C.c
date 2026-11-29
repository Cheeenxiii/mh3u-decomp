#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0xdf]; u8 fdf; u8 p1[3]; u8 fe3, fe4, fe5; u8 p2[8]; u8 fee, fef; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } S;
extern void func_008412cc(S *self);
extern void func_00827d54(S *self, s32 a, s32 b, s32 c);
static void req(S *self, s32 a, s32 b) { P **pp = &self->p;
        if ((*pp)->fef == 1) { func_00827d54(self, a, b, 5); (*pp)->fee = 1; }
        else { (*pp)->fe3 = 1; (*pp)->fe4 = a; (*pp)->fe5 = b; } }
void setState_0082a06c(S *self, s32 a, s32 b) { P **pp = &self->p;
    if ((*pp)->fdf != 0xb) { func_008412cc(self); req(self, a, b); } }
