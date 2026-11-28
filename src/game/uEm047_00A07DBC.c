#include "types.h"
typedef struct S S;
typedef struct { void *f[21]; void *(*f54)(S *, s32); } VT;
typedef struct J { u8 pad[0xa8]; } J;
struct S { VT *vt; u8 pad[0x208]; J *joints; u8 *map; };
void *func_00a07dbc(S *self, s32 idx)
{
    u8 j = self->map[(u8)idx];
    J *jt;
    if (j == 0xff || (jt = &self->joints[j]) == 0) return self->vt->f54(self, -1);
    return (u8 *)jt + 8;
}
