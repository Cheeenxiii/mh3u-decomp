#include "types.h"

typedef struct Mgr Mgr;
typedef struct MgrVtbl { void *slot[35]; void (*f8c)(Mgr *self, s32 id, void *arg); } MgrVtbl;
struct Mgr { MgrVtbl *vt; };
extern Mgr *data_00c406a0;

void func_001f36cc(void)
{
}

void func_001f36d0(void *arg)
{
    data_00c406a0->vt->f8c(data_00c406a0, 0x9b, arg);
}
