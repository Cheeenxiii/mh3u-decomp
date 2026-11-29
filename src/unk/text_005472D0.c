#include "types.h"
#include "ptr.h"

s32 rGUI_zeroMemory(s32, s32);

void func_005472d0(u8 *arg0) {
    rGUI_zeroMemory(LD(s32, arg0, 0x41480), 0x41440);
}
