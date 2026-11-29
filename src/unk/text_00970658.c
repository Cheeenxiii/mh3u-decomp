#include "types.h"
#include "ptr.h"
typedef struct O O;
typedef void FnF78(O *, void *);
typedef struct OV { P(void) f[30]; FPTR(FnF78) f78; } OV;
struct O { P(OV) vt; };
typedef struct S { u8 p[0x1fc]; P(O) o; u8 p1[4]; P(void) h[2]; u32 flags; } S;
extern void func_005021d8(void *h, s32 a);
extern void func_00501408(void *h);
void release_00970658(S *self) {
    u32 i;
    for (i = 0; i < 2; i++) {
        if (self->h[i]) {
            func_005021d8(self->h[i], 1);
            func_00501408(self->h[i]);
            self->h[i] = 0;
        }
    }
    if (self->o) {
        S *key = self;
        CALL_FPTR(self->o->vt->f78)(self->o, &key);
    }
    self->flags &= ~3;
}
