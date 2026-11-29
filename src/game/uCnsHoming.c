#include "types.h"
#include "ptr.h"

void updateDirection(u8 *arg0, s32 arg1, s32 arg2);
void func_0019c4a4(u8 *arg0, s32 arg1, s32 arg2) {
    if (LD(u8, arg0, 0x61) != 0) {
        updateDirection(arg0, arg1, arg2);
    }
}
