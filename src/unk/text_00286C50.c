#include "types.h"
typedef struct O O;
struct OV { void *s[12]; void (*f)(O *, s32, s32, s32); };
struct O { struct OV *vt; };
typedef struct T T;
struct TV { void *s[6]; s32 (*busy)(T *); };
struct T { struct TV *vt; u8 pad[0x74]; O *o; };
extern void func_0022d080(T *);
extern __weak void release_0022d104(T *);
void func_00286c50(T *self, s32 a, s32 b, s32 c)
{
    func_0022d080(self);
    if (self->o && !self->vt->busy(self)) self->o->vt->f(self->o, a, b, c);
    release_0022d104(self);
}
