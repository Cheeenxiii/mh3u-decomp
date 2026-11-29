#include "types.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
extern void **data_00c406a0;

s32 func_008995b0(s32 arg0) {
    rGUI_zeroMemory(arg0 + 0x14, 0x3600);
    (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 1, 5);
    return 1;
}
