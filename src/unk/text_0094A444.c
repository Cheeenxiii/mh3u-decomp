#include "types.h"
typedef struct O O;
struct OVt { u8 pad[0x38]; void (*f3c)(O *, s32, s32); };
struct O { struct OVt *vt; };
typedef struct Arr { O *a[16]; } Arr;
typedef struct S { u8 pad[0xe1c]; Arr arr; u8 pad2[0x10]; s32 e6c; } S;
extern void *data_00ca8950;
extern void func_00973478(void *, s32);
void func_0094a444(S *self, s32 b, s32 c)
{
    Arr l;
    u32 i;
    if (self->e6c == 7) return;
    func_00973478(data_00ca8950, c);
    l = self->arr;
    for (i = 0; i < 0x10; i++) {
        if (l.a[i]) l.a[i]->vt->f3c(l.a[i], b, c);
    }
}
