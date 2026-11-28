/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x38];
    u32 field38;
    u32 field3c;
    u32 field40;
    u32 field44;
} Constraint;

typedef struct {
    s16 a;
    s16 b;
    u32 c;
    u32 d;
    u32 e;
    u32 f;
    u32 g;
    u32 h;
    u32 i;
    u32 j;
    u32 k;
    u32 l;
} Local;

extern Constraint *lbl_2B0F68;

void uConstraint_cConstraint_vf4(void *arg0, void *arg1)
{
    Local local;
    Constraint *c = lbl_2B0F68;
    void *p = arg0;

    local.a = 2;
    local.b = 2;
    local.d = 0;
    local.c = 0;
    local.h = 0;
    local.i = 0;
    local.j = 0;
    local.g = (u32)arg0;
    local.f = (u32)p + 4;
    local.k = c->field40;
    local.l = c->field44;
    local.e = c->field38;
    local.f = c->field3c;

    ((void (*)(void *, Local *))arg1)(arg0, &local);
}
