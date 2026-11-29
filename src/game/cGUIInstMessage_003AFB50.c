#include "types.h"
#include "ptr.h"
typedef struct N { u32 type : 8; u32 rest : 24; u32 f4, f8; P(struct N) next; u32 f10; u8 f14[4]; s32 f18; s32 f1c; } N;
typedef struct B { u8 p[0x20]; s32 f20; s32 f24; } B;
typedef struct A A;
typedef void FnF6c(A *, void *, B *, N *);
typedef void FnF68(A *, void *, B *, void *);
typedef struct VT { P(void) p[0x19];
    FPTR(FnF68) f68;
    FPTR(FnF6c) f6c;
    FPTR(FnF6c) f70;
    FPTR(FnF6c) f74;
} VT;
struct A { P(VT) vt; u8 p[0xd8]; P(N) head; };
void cGUIInstMessage_vf24(A *self, void *a, B *b)
{
    N *n;
    for (n = self->head; n; n = n->next) {
        switch (n->type) {
        case 0: CALL_FPTR(self->vt->f68)(self, a, b, n->f14); break;
        case 2: CALL_FPTR(self->vt->f6c)(self, a, b, n); break;
        case 4:
        case 5: CALL_FPTR(self->vt->f74)(self, a, b, n); break;
        case 0x12: CALL_FPTR(self->vt->f70)(self, a, b, n); break;
        case 1: b->f20 = n->f18; b->f24 = n->f1c; break;
        case 8: break;
        }
    }
}
