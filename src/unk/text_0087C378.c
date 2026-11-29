#include "types.h"
#include "ptr.h"

extern P(void *) data_00c406a0;

typedef s32 VFn23(void **, s32, s32);
void func_0087c378(s32 arg0) {
    VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x34, arg0);
}

void func_0087c398(s32 arg0) {
    VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x90, arg0);
}
