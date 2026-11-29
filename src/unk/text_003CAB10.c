#include "types.h"
#include "ptr.h"

void func_003cab10(void) {

}

s32 func_003cab14(u8 *arg0, u32 arg1) {
    if ((u32) (LD(u32, arg0, 0x60)) <= arg1) { } else {
        return *(s32 *)(LD(s32, arg0, 0x64) + (arg1 * 4));
    }
    return 0;
}

void func_003cab2c(u8 *arg0, s32 arg1, u32 arg2) {
    if ((u32) (LD(u32, arg0, 0x60)) > arg2) {
        *(s32 *)(LD(s32, arg0, 0x64) + (arg2 * 4)) = arg1;
    }
}
