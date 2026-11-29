#include "types.h"
#include "ptr.h"

typedef struct P { u8 pad[0x3c]; f32 f3c; } P;
typedef struct E { u8 pad[0x1a48]; P(P) p; } E;
extern void func_00852324(E *self);
extern void func_00844124(E *self);
typedef struct Obj { u8 pad[0x1ea8]; P(void) arr[0x40]; } Obj;
extern void func_0097e030(void *p);
void uEm002_vf58(E *self, u8 *a, u8 *b);

void uEm003_vf58(E *self, u8 *a, u8 *b)
{
    *a = 0xc;
    *b = 0;
    self->p->f3c += 5000.0f;
    func_00852324(self);
    func_00844124(self);
}

void uEm003_vf46(Obj *self)
{
    u32 i;
    for (i = 0; i < 0x40; i++) {
        void **p = &self->arr[i];
        if (*p) {
            func_0097e030(*p);
            *p = 0;
        }
    }
}
