#include "types.h"
typedef struct O O;
struct OVt { u8 pad[0x20]; void (*f20)(O *); };
struct O { struct OVt *vt; };
void func_00105998(O *o)
{
    if (o) o->vt->f20(o);
}
