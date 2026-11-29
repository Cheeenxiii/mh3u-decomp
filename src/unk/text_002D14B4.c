#include "types.h"
#include "ptr.h"

typedef struct S S;
typedef struct N N;
typedef N *FnNext(N *);
struct NVT { P(void) f[11]; FPTR(FnNext) next; };
struct N { P(struct NVT) vt; u8 pad[0x19]; u8 f1d; u8 pad2[0xb2]; P(S) owner; u8 pad3[0x2c]; s32 f100; };
typedef struct { s32 f0; P(N) head; } L;
typedef void FnRem(S *, N *);
struct SVT { P(void) f[12]; FPTR(FnRem) rem; };
struct S { P(struct SVT) vt; u8 pad[0x30]; P(L) list; };

void cBVHCollision_vf114(S *self)
{
    N *n;
    if (self->list && (n = self->list->head) != 0) {
        do {
            if (n->owner == self) {
                n->f1d = 1;
                CALL_FPTR(self->vt->rem)(self, n);
                n->f100 = 0;
            }
            n = CALL_FPTR(n->vt->next)(n);
        } while (n);
    }
}

typedef s32 VFn9(u8 *, s32);
void func_002d151c(u8 *self) {
    LD(s32, self, 0x18) = 0;
    LD(s32, self, 0x1C) = 0;
    LD(s32, self, 0x24) = 0;
    LD(s32, self, 0x2C) = 0;
    LD(f32, self, 0x30) = 0.0f;
    LD(s32, self, 0x34) = 0;
    LD(s8, self, 0x38) = 0;
    LD(f32, self, 0x48) = 0.0f;
    LD(f32, self, 0x4C) = 0.0f;
    LD(f32, self, 0x50) = 0.0f;
    LD(f32, self, 0x54) = 0.0f;
    LD(f32, self, 0x58) = 0.0f;
    LD(f32, self, 0x5C) = 0.0f;
    LD(f32, self, 0x60) = 0.0f;
    LD(f32, self, 0x64) = 0.0f;
    LD(s8, self, 0x68) = 0;
    LD(s32, self, 0x3C) = 0;
    LD(s32, self, 0x40) = 0;
    VCALL(self, 0x9, VFn9)(self, 0);
}
