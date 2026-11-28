#include "types.h"

extern u32 uSysIDGalleryMenu_vftable;
extern void *func_0056500c(void *);

void *func_003fadf8(void *param_1)
{
    u32 *p = (u32 *)func_0056500c(param_1);
    *p = (u32)&uSysIDGalleryMenu_vftable;
    return p;
}
