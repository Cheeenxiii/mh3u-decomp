#include "types.h"
#include "ptr.h"
typedef struct O O;
typedef void FnF20(O *);
struct OVt { u8 pad[0x4]; FPTR(FnF20) f20; };
struct O { P(struct OVt) vt; };


void func_004e12bc(O *o)
{
    if (o) CALL_FPTR(o->vt->f20)(o);
}
