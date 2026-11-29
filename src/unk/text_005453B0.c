#include "types.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);

s32 func_005453b0(s32 arg0) {
    s32 var_r1;
    

    var_r1 = 0;
loop_1:
    if ((*(u8 *)((u8 *)((arg0 + (var_r1 * 0x108))) + 0x41489)) != 0) {
        var_r1 += 1;
        if (var_r1 >= 0x80) {
            return 0;
        }
        goto loop_1;
    }
    
    (*(s8 *)((u8 *)(((u8 *)((u8 *)(arg0 + (var_r1 * 0x108))))) + 0x4148B)) = (s8) var_r1;
    return (s32)(((u8 *)((u8 *)(arg0 + (var_r1 * 0x108)))) + 0x41488);
}

void func_00545408(s32 arg0, s32 arg1) {
    rGUI_zeroMemory(arg1, 0x108);
    (*(s16 *)((u8 *)(arg1) + 0x104)) = -1;
}
