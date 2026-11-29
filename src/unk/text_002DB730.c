#include "types.h"
#include "ptr.h"
typedef struct A { P(void) vt; u8 p[0x48]; s32 f60; char dtpad3_16[16]; s32 f64; } A;
extern A *init_0097e064(A *self);
extern P(void) rVramLoadList_vftable;
A *func_002db730(A *self){ void *v; s32 n; s32 z; self = init_0097e064(self); v = &rVramLoadList_vftable; n = 0x0; z = 16; self->vt = v; self->f64 = n; self->f60 = z; return self; }
