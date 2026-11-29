#include "ptr.h"
typedef int s32; typedef unsigned int u32; typedef unsigned short u16;
typedef struct { char pad[0x2f8]; u16 f2f8; u16 f2fa; } D;
typedef struct { char pad[0xd5c]; P(D) d; } S;
void func_00669838(S *self, s32 a, s32 v)
{
    D **pd = &self->d;
    if (a) {
        self->d->f2fa += v;
        if ((*pd)->f2fa >= 10) (*pd)->f2fa = 10;
    } else {
        self->d->f2f8 += v;
        if ((*pd)->f2f8 >= 100) (*pd)->f2f8 = 100;
    }
}
