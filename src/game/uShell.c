#include "types.h"

extern u32 uShell_vftable;
extern void uFilter_dtor_00565098(void);

void uShell_dtor_0086f2c4(void *this)
{
    *(u32 *)this = (u32)&uShell_vftable;
    uFilter_dtor_00565098();
}
