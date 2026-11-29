#include "ptr.h"
typedef float f32;
typedef unsigned char u8;
typedef struct { u8 a[3]; u8 f3; u8 b[6]; u8 fa; char pad[0x90 - 0xb]; f32 f90, f94; } P;
typedef struct { char pad[0x1a48]; P(P) p; } S;
typedef struct { char pad[8]; f32 f8; } R;
extern P(void) data_00c1bff8;
extern R *func_00a33b50(void *, u8, u8);
f32 func_0083db3c(S *self)
{
    R *r = func_00a33b50(data_00c1bff8, self->p->f3, self->p->fa);
    return self->p->f90 * self->p->f94 / r->f8;
}
