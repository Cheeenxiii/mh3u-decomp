#include "types.h"
typedef struct Sub { u8 pad[0xd8]; s32 fd8, fdc, fe0; } Sub;
typedef struct S { u8 pad[0x1e70]; Sub s; } S;
extern __softfp void uEnemy_startRoar(S *self, s32 a, s32 b, s32 c, f32 f);
static __inline void setk(Sub *s, s32 k)
{
    s->fd8 = 0;
    s->fdc = 0;
    s->fe0 = 0;
    switch (k) {
    case 0: break;
    case 1: s->fe0 = 0x8000; break;
    }
}
__softfp void func_00739f68(S *self, s32 a, s32 b, s32 c, f32 f)
{
    s32 k = 0; Sub *s = &self->s;
    if (a == 0xcf) { a = 0xcd; k = 1; }
    else if (a == 0xd0) { a = 0xce; k = 1; }
    else if (a == 0xd6) { a = 0xd5; k = 1; }
    setk(s, k);
    uEnemy_startRoar(self, a, b, c, f);
}
