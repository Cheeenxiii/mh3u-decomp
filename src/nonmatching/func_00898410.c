/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
extern P(void *) data_00c406a0;

typedef s32 VFn24(void **, s32, s32);
typedef s32 VFn24_2(void **, s32);
s32 func_00898410(s32 arg0) {
    rGUI_zeroMemory(arg0 + 0x14, 0x3600);
    VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 1, 5);
    VCALL(data_00c406a0, 0x24, VFn24_2)(data_00c406a0, 0);
    return 1;
}
