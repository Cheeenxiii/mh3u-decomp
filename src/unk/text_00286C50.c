#include "types.h"
#include "ptr.h"
typedef struct O O;
typedef void FnF(O *, s32, s32, s32);
struct OV { P(void) s[12]; FPTR(FnF) f; };
struct O { P(struct OV) vt; };
typedef struct T T;
typedef s32 FnBusy(T *);
struct TV { P(void) s[6]; FPTR(FnBusy) busy; };
struct T { P(struct TV) vt; u8 pad[0x74]; P(O) o; };
extern void func_0022d080(T *);
extern __weak void release_0022d104(T *);
void func_00286c50(T *self, s32 a, s32 b, s32 c)
{
    func_0022d080(self);
    if (self->o && !CALL_FPTR(self->vt->busy)(self)) CALL_FPTR(self->o->vt->f)(self->o, a, b, c);
    release_0022d104(self);
}
