#include "types.h"
typedef struct G { struct GVt *vt; } G;
struct GVt { void *f[35]; void (*f8c)(G *g, s32 a, u32 b); };
extern G *data_00c406a0;


void func_00953ff8(void *self, u32 a)
{
    if (a >= 0x56) a = 0;
    data_00c406a0->vt->f8c(data_00c406a0, 0x6, a);
}
