#include "types.h"
#include "ptr.h"

void func_00935f7c(u8 *arg0, s8 arg1) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    LD(u8, temp_r0, 0x57D) = (u8) (LD(u8, temp_r0, 0x57C));
    LD(s8, LDP(void, arg0 + 0xC00, 0x15C), 0x57C) = arg1;
}
