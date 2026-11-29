#include "types.h"
#include "ptr.h"

extern P(void *) data_00c406a0;
extern s32 data_00c42f80;

typedef void VFn23(void **, s32, s32);
void func_00997af0(void *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 *p;
    s32 *q;
    p = *(s32 **)((u8 *)&data_00c42f80 + (arg1 * 4));
    q = *(s32 **)((u8 *)p + (arg2 * 4));
    VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x88, (s32)q + arg3);
}
