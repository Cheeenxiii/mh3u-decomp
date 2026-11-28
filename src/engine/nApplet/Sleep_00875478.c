#include "types.h"

extern u32 nApplet_Sleep_vftable;
extern void nApplet_Sleep_cancel(void *p);

void *nApplet_Sleep_vf0(void *this)
{
    *(u32 *)this = (u32)&nApplet_Sleep_vftable;
    nApplet_Sleep_cancel(this);
    return this;
}
