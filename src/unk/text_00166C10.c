#include "types.h"
#include "ptr.h"
typedef struct N N;
typedef void FnF40(N *);
typedef struct { P(void) f[16]; FPTR(FnF40) f40; } VT;
struct N { P(VT) vt; u8 pad[0x20c]; u32 f210; u32 f214; P(N) next; u8 pad2[8]; s32 id; };
typedef struct S { u8 pad[0x3e0]; P(N) head; s32 n; } S;
void func_00166c10(S *self, s32 id)
{
    N *n;
    if (id == -1 || self->n == 0) return;
    for (n = self->head; n; n = n->next) {
        if (n->id == id) {
            n->f210 |= 8;
            CALL_FPTR(n->vt->f40)(n);
            return;
        }
    }
}
