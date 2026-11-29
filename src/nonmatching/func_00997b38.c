/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(void *) data_00c406a0;

typedef s32 VFn23(void **, s32, s32);
s32 func_00997b38(s32 arg0, s32 arg1) {
    return VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x88, arg1 + 0xF7);
}
