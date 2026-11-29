#include "types.h"
#include "ptr.h"

extern void uEnemy_vf44();
typedef struct P { u8 pad[3]; u8 f3; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
extern s32 uEnemy_vf79(S *self, s32 a);
extern s32 func_001988c4(S *self);
extern s32 func_008586ec(S *self, s32 a, s32 b);

void func_007da328(void)
{
    uEnemy_vf44();
}

s32 uEm046_vf79(S *self, s32 a)
{
    s32 r = uEnemy_vf79(self, a);
    if (a == 0x11) {
        if (func_001988c4(self) == 0xf && func_008586ec(self, 1, 0)) r = 1;
    } else if (a == 0x1e) {
        if (func_001988c4(self) == 0xf && !func_008586ec(self, 1, 0)) r = 1;
    } else { P **pp = &self->p; if (a == 0x40) {
        if ((*pp)->f3 == 46) r = 1;
    } else if (a == 0x41) {
        if ((*pp)->f3 == 0x49) r = 1;
    } }
    return r;
}
