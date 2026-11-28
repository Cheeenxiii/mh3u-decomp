#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
s32 findEntryIndex_002985c8(s32);
s32 setFlag_00999b84(s32, s32, s32);

void func_0099b7d8(s32 arg0) {
    rGUI_zeroMemory(arg0 + 0x7000 + 0xDE0, 0x5E4);
}

void func_0099b7ec(s32 arg0, s32 arg1) {
    setFlag_00999b84(arg0, findEntryIndex_002985c8(arg1), 1);
}
