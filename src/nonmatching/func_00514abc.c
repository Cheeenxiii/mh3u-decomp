/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00513f24(s32 arg0, s32 arg1, s32 arg2, s32);
void func_00514454(s32 arg0, s32 arg1);
void func_00514abc(u8 *arg0, s32 arg1, s32 arg2) {
    u32 temp_ip;

    temp_ip = LD(s32, arg0, 0x40) << 8;
    if ((temp_ip >> 0x18) == 8) {
        func_00513f24((s32) arg0, arg1, arg2, arg1);
        return;
    }
    if ((temp_ip >> 0x18) == 0x1F) {
        func_00514454((s32) arg0, arg1);
    }
}
