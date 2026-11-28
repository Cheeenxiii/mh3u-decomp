#include "types.h"

extern u32 nApplet_Sleep_vftable;
extern void func_00508d08(void *p);

void *nApplet_Sleep_vf0(void *this)
{
    *(u32 *)this = (u32)&nApplet_Sleep_vftable;
    func_00508d08(this);
    return this;
}
