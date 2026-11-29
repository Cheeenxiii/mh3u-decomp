#include "types.h"
#include "ptr.h"

f32 func_0082fe88(s32 arg0, s32 arg1);
typedef struct P { u8 pad[0x3c]; f32 f3c; } P;
typedef struct E { u8 pad[0x1a48]; P(P) p; } E;
extern void func_00852324(E *self);
extern void func_00844124(E *self);
typedef struct Obj { u8 pad[0x1eb8]; P(void) arr[0x40]; } Obj;
extern void func_0097e030(void *p);
void uEm002_vf58(E *self, u8 *a, u8 *b);

void uEm009_vf58(u8 *self, s8 *arg1, s8 *arg2) {
    func_0082fe88((s32) self, 4);
    *arg1 = 0xC;
    *arg2 = 0;
}

void uEm009_vf46(Obj *self)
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
