/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
typedef s32 VFn8(void **, u8 *, s32);
void func_002320b8(u8 *arg0) {
    void **temp_r0;

    rGUI_zeroMemory((s32) (arg0 + 0x1F8), 0x8000);
    LD(s32, arg0, 0x81F8) = 0;
    temp_r0 = LDP(void *, arg0, 0x28);
    VCALL(temp_r0, 0x8, VFn8)(temp_r0, arg0 + 0x1F8, 0x8000);
    LD(s32, arg0, 0x44) = 8;
}
