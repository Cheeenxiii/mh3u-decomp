#include "types.h"
typedef struct N { u32 type : 8; u32 rest : 24; u32 f4, f8; struct N *next; u32 f10; u8 f14[4]; s32 f18; s32 f1c; } N;
typedef struct B { u8 p[0x20]; s32 f20; s32 f24; } B;
typedef struct A A;
typedef struct VT { void *p[0x19];
    void (*f68)(A *, void *, B *, void *);
    void (*f6c)(A *, void *, B *, N *);
    void (*f70)(A *, void *, B *, N *);
    void (*f74)(A *, void *, B *, N *);
} VT;
struct A { VT *vt; u8 p[0xd8]; N *head; };
void cGUIInstMessage_vf24(A *self, void *a, B *b)
{
    N *n;
    for (n = self->head; n; n = n->next) {
        switch (n->type) {
        case 0: self->vt->f68(self, a, b, n->f14); break;
        case 2: self->vt->f6c(self, a, b, n); break;
        case 4:
        case 5: self->vt->f74(self, a, b, n); break;
        case 0x12: self->vt->f70(self, a, b, n); break;
        case 1: b->f20 = n->f18; b->f24 = n->f1c; break;
        case 8: break;
        }
    }
}
