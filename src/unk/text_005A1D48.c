#include "types.h"
#include "ptr.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
void func_005a1d48(void *self, u8 *arg1) {
    rGUI_zeroMemory(LD(s32, arg1, 0xD5C) + 0xC00 + 0x2D8, 0x580);
}
