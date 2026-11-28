#include "types.h"

extern u32 data_00b754e8;
extern void nApplet_ExtraPad_init(void *p);

void *nApplet_ExtraPad_vf8(void *this)
{
    *(u32 *)this = (u32)&data_00b754e8;
    nApplet_ExtraPad_init(this);
    return this;
}
