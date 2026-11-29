#include "types.h"
#include "ptr.h"
typedef struct Mgr Mgr;
typedef s32 FnF8c(Mgr *, s32, u8 *);
struct MgrVt { u8 pad[0x8c]; FPTR(FnF8c) f8c; };
struct Mgr { P(struct MgrVt) vt; };
extern P(Mgr) data_00c406a0;


s32 func_0087c4dc(u8 *self)
{
    return CALL_FPTR(data_00c406a0->vt->f8c)(data_00c406a0, 0x33, self + 0x81);
}
