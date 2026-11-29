#include "types.h"
#include "ptr.h"

s32 func_00862ee4(u8 *arg0) {
    u32 temp_r1;

    temp_r1 = (u32) (LD(s32, arg0, 0x94) << 0x10) >> 0x18;
    if (temp_r1 == 0xFF) {
        return 0;
    }
    return (LD(s32, LDP(void, arg0, 0xA0), 0x20C)) + (temp_r1 * 0xA8);
}

void func_00862f14(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 0x95) = arg1;
}

void func_00862f1c(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 0x98) = arg1;
}

void func_00862f24(void) {

}

void func_00862f28(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 0x97) = arg1;
}
