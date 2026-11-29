#include "ptr.h"
typedef int s32;
typedef struct { P(void) vt; s32 f4, f8; volatile s32 fc; } S;
extern P(void) data_00b733e4;
void func_0057a1d0(S *self) { void *v = &data_00b733e4; s32 z = 0, one = 1, m = -1; self->fc = z; self->vt = v; self->f4 = m; self->f8 = one; }
