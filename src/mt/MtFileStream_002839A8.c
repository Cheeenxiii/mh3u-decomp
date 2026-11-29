#include "types.h"
#include "ptr.h"

typedef struct Sub Sub;
typedef void FnF44(Sub *self);
struct SubVt { P(void) f[17]; FPTR(FnF44) f44; };
struct Sub { P(struct SubVt) vt; };
typedef struct Obj { u8 pad[0x4]; P(Sub) sub; } Obj;
typedef struct S S;
typedef struct T T;
typedef s32 FnRd(T *, void *, s32);
struct TVT { P(void) f[8]; FPTR(FnRd) rd; };
struct T { P(struct TVT) vt; };
typedef s32 FnOk(S *);
struct VT { P(void) f[6]; FPTR(FnOk) ok; };
struct S { P(struct VT) vt; P(T) t; };

void func_002839a8(Obj *self)
{
    Sub *s = self->sub;
    if (s)
        CALL_FPTR(s->vt->f44)(s);
}

typedef s32 VFnD(void **);
void func_002839c4(u8 *self) {
    void **temp_r0;

    temp_r0 = LDP(void *, self, 4);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0xD, VFnD)(temp_r0);
    }
}

void func_002839e0(u8 *self) {
    void **temp_r0;

    temp_r0 = LDP(void *, self, 4);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x12, VFnD)(temp_r0);
    }
}

void MtFileStream_vf13(S *self, void *buf, s32 n)
{
    if (self->t && CALL_FPTR(self->vt->ok)(self)) CALL_FPTR(self->t->vt->rd)(self->t, buf, n);
}
