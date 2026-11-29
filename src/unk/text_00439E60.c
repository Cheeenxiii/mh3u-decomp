#include "types.h"
#include "ptr.h"

void func_00439e60(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 0xCB) = arg1;
}

s8 func_00439e68(u8 *arg0) {
    return (LD(s8, arg0, 0xB7));
}

void func_00439e70(u8 *arg0) {
    LD(s8, arg0, 0xB7) = 0;
    LD(s8, arg0, 0xB8) = 0;
    LD(s32, arg0, 0xBC) = 0;
    LD(s8, arg0, 0xC8) = 0;
    LD(s32, arg0, 0xC0) = 0;
}
