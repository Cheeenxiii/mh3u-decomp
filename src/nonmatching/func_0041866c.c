/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(void *) data_00c406a0;

typedef s32 VFn1C(u8 *, s32);
typedef s32 VFn24(void **, s32);
void func_0041866c(u8 *arg0) {
    LD(s32, arg0, 4) = (s32) (LD(s32, arg0, 4) & ~0x4000);
    VCALL(arg0, 0x1C, VFn1C)(arg0, 0);
    VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 0);
}
