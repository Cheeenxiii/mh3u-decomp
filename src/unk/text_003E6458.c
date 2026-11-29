#include "types.h"
#include "ptr.h"
typedef struct E { s32 f0, f4; u32 f8; } E;
typedef struct S { u8 pad[0x2c]; u32 f2c; s32 f30; u32 n; s32 f38, f3c; P(E *) arr; } S;
void setActive(S *self, s32 on)
{
    u32 i;
    for (i = 0; self->n > i; i++) {
        
        if (((E *)(self->arr[i]))) {
            if (on) ((E *)(self->arr[i]))->f8 |= 0x40; else ((E *)(self->arr[i]))->f8 &= ~0x40;
        }
    }
    if (on) self->f2c |= 1; else self->f2c &= ~1;
}
