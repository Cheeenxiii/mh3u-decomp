#include "types.h"
typedef struct Mgr Mgr;
typedef struct Vt { void *slot[35]; void *(*get)(Mgr *m, s32 a, s32 b); } Vt;
struct Mgr { Vt *vt; };
extern Mgr *data_00c406a0;
void *func_00595ae0(void *self, s32 i)
{
    return data_00c406a0->vt->get(data_00c406a0, 0x67, i + 0x1fe);
}
