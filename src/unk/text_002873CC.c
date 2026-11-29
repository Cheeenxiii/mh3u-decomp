#include "types.h"
#include "ptr.h"
typedef struct S S;
typedef struct T T;
typedef void FnG(T *, void *);
struct TVT { P(void) f[9]; FPTR(FnG) g; };
struct T { P(struct TVT) vt; };
typedef s32 FnOk(S *);
struct VT { P(void) f[6]; FPTR(FnOk) ok; };
struct S { P(struct VT) vt; u8 pad[0x74]; P(T) t; };
extern void func_0022d080(S *);
extern __weak void release_0022d104(S *);
void func_002873cc(S *self, void *v)
{
    func_0022d080(self);
    if (self->t && !CALL_FPTR(self->vt->ok)(self)) CALL_FPTR(self->t->vt->g)(self->t, v);
    release_0022d104(self);
}
