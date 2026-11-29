#include "types.h"
#include "ptr.h"

extern P(void *) data_00c406a0;

typedef s32 VFn23(void **, s32, s32);
void func_0087c500(s32 arg0) {
    VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x91, arg0);
}

void func_0087c520(s32 arg0) {
    VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x33, arg0);
}
