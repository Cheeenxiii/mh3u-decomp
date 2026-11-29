#include "types.h"
#include "ptr.h"

typedef struct E { char dtpad0_36[36]; s32 f0, f4; u32 f8; } E;
typedef struct S { u8 pad[0x4c]; u32 f2c; char dtpad4_40[40]; s32 f30; u32 n; s32 f38, f3c; P(E *) arr; } S;

void setFlagWithChildren(S *self, s32 on)
{
    u32 i;
    for (i = 0; self->n > i; i++) {
        
        if (((E *)(self->arr[i]))) {
            if (on) ((E *)(self->arr[i]))->f8 |= 0x2000; else ((E *)(self->arr[i]))->f8 &= ~0x2000;
        }
    }
    if (on) self->f2c |= 8192; else self->f2c &= ~8192;
}

void func_002967a8(S *self, s32 on)
{
    u32 i;
    for (i = 0; self->n > i; i++) {
        
        if (((E *)(self->arr[i]))) {
            if (on) ((E *)(self->arr[i]))->f8 |= 0x2; else ((E *)(self->arr[i]))->f8 &= ~0x2;
        }
    }
    if (on) self->f2c |= 32; else self->f2c &= ~32;
}
