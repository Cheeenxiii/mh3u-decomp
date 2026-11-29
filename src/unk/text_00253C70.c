#include "types.h"
#include "ptr.h"
typedef struct A { P(void) vt; u8 p[0x5c]; s32 f60; s32 f64; } A;
extern A *init_0097e064(A *self);
extern P(void) data_00b4fa88;
A *func_00253c70(A *self){ void *v; s32 n; s32 z; self = init_0097e064(self); v = &data_00b4fa88; n = 0x3e8; z = 0; self->vt = v; self->f64 = n; self->f60 = z; return self; }
