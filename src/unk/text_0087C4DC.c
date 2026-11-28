#include "types.h"
typedef struct Mgr Mgr;
struct MgrVt { u8 pad[0x8c]; s32 (*f8c)(Mgr *, s32, u8 *); };
struct Mgr { struct MgrVt *vt; };
extern Mgr *data_00c406a0;


s32 func_0087c4dc(u8 *self)
{
    return data_00c406a0->vt->f8c(data_00c406a0, 0x33, self + 0x81);
}
