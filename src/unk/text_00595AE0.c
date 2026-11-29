#include "types.h"
#include "ptr.h"
typedef struct Mgr Mgr;
typedef void *FnGet(Mgr *m, s32 a, s32 b);
typedef struct Vt { P(void) slot[35]; FPTR(FnGet) get; } Vt;
struct Mgr { P(Vt) vt; };
extern P(Mgr) data_00c406a0;
void *func_00595ae0(void *self, s32 i)
{
    return CALL_FPTR(data_00c406a0->vt->get)(data_00c406a0, 0x67, i + 0x1fe);
}
