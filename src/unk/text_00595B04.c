#include "types.h"
#include "ptr.h"

extern P(void *) data_00c406a0;

typedef s32 VFn23(void **, s32, s32);
void func_00595b04(void *self, s32 arg1) {
    VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, arg1 + 0x100 + 0xA6);
}
