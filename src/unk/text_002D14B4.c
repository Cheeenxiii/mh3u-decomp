#include "types.h"

typedef struct S S;
typedef struct N N;
struct NVT { void *f[11]; N *(*next)(N *); };
struct N { struct NVT *vt; u8 pad[0x19]; u8 f1d; u8 pad2[0xb2]; S *owner; u8 pad3[0x2c]; s32 f100; };
typedef struct { s32 f0; N *head; } L;
struct SVT { void *f[12]; void (*rem)(S *, N *); };
struct S { struct SVT *vt; u8 pad[0x30]; L *list; };

void cBVHCollision_vf114(S *self)
{
    N *n;
    if (self->list && (n = self->list->head) != 0) {
        do {
            if (n->owner == self) {
                n->f1d = 1;
                self->vt->rem(self, n);
                n->f100 = 0;
            }
            n = n->vt->next(n);
        } while (n);
    }
}

void func_002d151c(u8 *self) {
    (*(s32 *)((u8 *)(self) + 0x18)) = 0;
    (*(s32 *)((u8 *)(self) + 0x1C)) = 0;
    (*(s32 *)((u8 *)(self) + 0x24)) = 0;
    (*(s32 *)((u8 *)(self) + 0x2C)) = 0;
    (*(f32 *)((u8 *)(self) + 0x30)) = 0.0f;
    (*(s32 *)((u8 *)(self) + 0x34)) = 0;
    (*(s8 *)((u8 *)(self) + 0x38)) = 0;
    (*(f32 *)((u8 *)(self) + 0x48)) = 0.0f;
    (*(f32 *)((u8 *)(self) + 0x4C)) = 0.0f;
    (*(f32 *)((u8 *)(self) + 0x50)) = 0.0f;
    (*(f32 *)((u8 *)(self) + 0x54)) = 0.0f;
    (*(f32 *)((u8 *)(self) + 0x58)) = 0.0f;
    (*(f32 *)((u8 *)(self) + 0x5C)) = 0.0f;
    (*(f32 *)((u8 *)(self) + 0x60)) = 0.0f;
    (*(f32 *)((u8 *)(self) + 0x64)) = 0.0f;
    (*(s8 *)((u8 *)(self) + 0x68)) = 0;
    (*(s32 *)((u8 *)(self) + 0x3C)) = 0;
    (*(s32 *)((u8 *)(self) + 0x40)) = 0;
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x24))(self, 0);
}
