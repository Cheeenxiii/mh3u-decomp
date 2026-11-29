#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32;
typedef struct { s32 fn; s32 adj; } PMF;
typedef struct { char pad[0x20]; PMF pmf; P(char) obj; s32 arg; } S;
extern void func_004f1200(S *);
void func_00af0784(S *self)
{
    PMF pmf = self->pmf; char *obj = self->obj; s32 arg = self->arg;
    void *o;
    func_004f1200(self);
    o = obj + (pmf.adj >> 1);
    if (pmf.adj & 1) pmf.fn = *(s32 *)(*(char **)o + pmf.fn);
    ((void (*)(void *, s32))pmf.fn)(o, arg);
}
