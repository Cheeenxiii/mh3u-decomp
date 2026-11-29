#include "types.h"
#include "ptr.h"

typedef struct O O;
typedef void FnF(O *, void *);
struct OV { P(void) s[12]; FPTR(FnF) f; };
struct O { P(struct OV) vt; };
typedef struct { u8 pad[0x1d]; u8 f1d; u8 pad2[0xb2]; P(O) d0; u8 pad3[0x2c]; s32 f100; } N;

void func_002d0fac(u8 *self, s32 arg1, s32 arg2) {
    LD(s32, self, 0x3C) = arg1;
    LD(s32, self + 0x3C, 4) = arg2;
}

void func_002d0fc0(O *self, N *n)
{
    if (n != 0 && n->d0 == self) {
        n->f1d = 1;
        CALL_FPTR(self->vt->f)(self, n);
        n->f100 = 0;
    }
}
