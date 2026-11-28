#include "types.h"
typedef struct O O;
struct OVt { u8 pad[0x4]; void (*f20)(O *); };
struct O { struct OVt *vt; };


void func_004e12bc(O *o)
{
    if (o) o->vt->f20(o);
}
