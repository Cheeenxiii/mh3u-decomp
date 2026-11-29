#include "types.h"
#include "ptr.h"

s32 rGUI_copyMemory(s32, s32, s32);

typedef s32 VFnF(void **, s32);
void func_0094b5c4(u8 *arg0, s32 arg1) {
    
    void **temp_r0_3;
    u8 *temp_r0_2;

    
    rGUI_copyMemory((s32)arg0 + 0x800 + 0xF8, arg1, 0x104);
    temp_r0_2 = LDP(void, arg0, 0xE18);
    if ((LD(s32, temp_r0_2, 0x7A1C) & 1) && (LD(s32, temp_r0_2 + 0x7800, 0x214) == LD(s32, temp_r0_2 + 0x7800, 0x218))) {
        temp_r0_3 = LDP(void *, arg0, 0xE5C);
        VCALL(temp_r0_3, 0xF, VFnF)(temp_r0_3, ((s32)((s32)(arg0 + 0x800 + 0xF8))));
    }
}
