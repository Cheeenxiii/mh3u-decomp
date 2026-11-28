#include "types.h"
typedef struct S S;
typedef struct VT { void *f[16]; void (*f40)(S *); } VT;
typedef struct D { u8 f0; u8 f1; u8 p[2]; u8 step; u8 p1[0xa3]; u8 fa8[4]; } D;
struct S { VT *vt; u8 p[0x2c]; D *d; };
extern void *data_00c404a0;
extern void uShell_vf9(S *self);
extern void func_009e805c(S *self);
extern void func_0086e750(S *self);
extern void insertNode_009888d4(void *g, void *n);
static __inline void setst(S *self, s32 st) {
    self->d->step = st;
    self->d->f1 = 0;
    func_0086e750(self);
}
static void vc(S *self) { self->vt->f40(self); }
void uShell022_vf9(S *self) {
    uShell_vf9(self);
    switch (self->d->step) {
    case 1:
        func_009e805c(self);
        break;
    case 2:
        setst(self, 3);
        break;
    case 3:
        vc(self);
        break;
    }
    insertNode_009888d4(data_00c404a0, self->d->fa8);
}
