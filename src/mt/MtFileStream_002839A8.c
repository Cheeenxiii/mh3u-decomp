#include "types.h"

typedef struct Sub Sub;
struct SubVt { void *f[17]; void (*f44)(Sub *self); };
struct Sub { struct SubVt *vt; };
typedef struct Obj { u8 pad[0x4]; Sub *sub; } Obj;
typedef struct S S;
typedef struct T T;
struct TVT { void *f[8]; s32 (*rd)(T *, void *, s32); };
struct T { struct TVT *vt; };
struct VT { void *f[6]; s32 (*ok)(S *); };
struct S { struct VT *vt; T *t; };

void func_002839a8(Obj *self)
{
    Sub *s = self->sub;
    if (s)
        s->vt->f44(s);
}

void func_002839c4(u8 *self) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(self) + 4));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r0) + 0x34))(temp_r0);
    }
}

void func_002839e0(u8 *self) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(self) + 4));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r0) + 0x48))(temp_r0);
    }
}

void MtFileStream_vf13(S *self, void *buf, s32 n)
{
    if (self->t && self->vt->ok(self)) self->t->vt->rd(self->t, buf, n);
}
