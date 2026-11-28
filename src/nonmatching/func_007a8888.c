/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initRev */
#include "types.h"

typedef struct {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fc;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1c;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2c;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3c;
} RevData;

extern f32 func_00a46ad4(f32);
extern f32 uCnsIK_calcSin(f32);

void func_007a8888(void *self, RevData *arg)
{
    f32 a;
    f32 b;

    a = func_00a46ad4(*(f32 *)self);
    b = uCnsIK_calcSin(a);
    arg->f18 = a;
    arg->f14 = b;
    arg->f0 = 1.0f;
    arg->f4 = 0.0f;
    arg->f8 = 0.0f;
    arg->fc = 0.0f;
    arg->f10 = 0.0f;
    arg->f1c = 0.0f;
    arg->f20 = 0.0f;
    arg->f24 = -a;
    arg->f28 = b;
    arg->f2c = 0.0f;
    arg->f30 = 0.0f;
    arg->f34 = 0.0f;
    arg->f38 = 0.0f;
    arg->f3c = 1.0f;
}
