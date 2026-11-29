#include "types.h"

s32 sUserData_getPanelPreset(s32 arg0, u32 arg1) {
    s32 temp;

    temp = arg0 + 0x18;
    if (arg1 < 6U) {
        return temp + (arg1 * 0xE) + 0x7300 + 0x62;
    }
    return 0;
}
