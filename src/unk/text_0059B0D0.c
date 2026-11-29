#include "types.h"
#include "ptr.h"

extern P(void *) data_00c406a0;

typedef s32 VFn23(void **, s32, s32);
s32 func_0059b0d0(s32 arg0, s32 arg1, s32 arg2) {
    return VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x8F, arg2 + arg1);
}
