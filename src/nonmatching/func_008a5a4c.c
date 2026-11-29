/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_008a5a90(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_008a5a4c(u8 *arg0) {
    u8 *temp_ip;

    temp_ip = LDP(void, arg0, 0xD5C);
    if (LD(u8, temp_ip, 0x3D) != 3) {
        LD(s8, temp_ip, 0x42) = 1;
        func_008a5a90(arg0, 6, 0x20, 0);
        return;
    }
    LD(s8, temp_ip, 0x42) = 1;
}
