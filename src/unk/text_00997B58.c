#include "types.h"
#include "ptr.h"

extern P(void *) data_00c406a0;

typedef s32 VFn23(void **, s32, s32);
void func_00997b58(void) {
    VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x88, 0xF7);
}
