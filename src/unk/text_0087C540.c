#include "ptr.h"
typedef unsigned int u32;
typedef struct Obj Obj;
typedef void *FnVf35(Obj *, u32, int);
typedef struct { P(void) f[35]; FPTR(FnVf35) vf35; } VT;
struct Obj { P(VT) vt; };
extern P(Obj) data_00c406a0;
extern char data_00b02980[];
void *func_0087c540(u32 i, int a)
{
    if (i >= 0x66) return data_00b02980;
    return CALL_FPTR(data_00c406a0->vt->vf35)(data_00c406a0, i, a);
}
