#include "types.h"
#include "ptr.h"

extern P(void *) data_00c406a0;

void func_00301a38(void)
{
}

typedef s32 VFn23(void **, s32, s32);
void func_00301a3c(s32 arg0) {
    VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x96, arg0);
}
