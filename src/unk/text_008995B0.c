#include "types.h"
#include "ptr.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
extern P(void *) data_00c406a0;

typedef s32 VFn24(void **, s32, s32);
s32 func_008995b0(s32 arg0) {
    rGUI_zeroMemory(arg0 + 0x14, 0x3600);
    VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 1, 5);
    return 1;
}
