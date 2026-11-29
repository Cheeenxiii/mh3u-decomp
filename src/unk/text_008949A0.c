#include "types.h"
#include "ptr.h"
typedef struct G { P(struct GVt) vt; } G;
typedef void FnF8c(G *g, s32 a, u32 b);
struct GVt { P(void) f[35]; FPTR(FnF8c) f8c; };
extern P(G) data_00c406a0;
void func_008949a0(void *self, u32 a)
{
    if (a >= 0x7f) a = 0;
    CALL_FPTR(data_00c406a0->vt->f8c)(data_00c406a0, 0x33, a);
}
