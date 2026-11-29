/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00198688(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, s32);
extern s32 data_00c9f300;

void func_009bd3f4(u8 *arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 var_ip;

    if (arg1 > 0x14U) {
        var_ip = 0;
    } else {
        var_ip = *(s32 *)(*(&data_00c9f300 + (LD(u8, LDP(u8, arg0, 0xD5C), 3) * 4)) + (arg1 * 4));
    }
    func_00198688((s32) arg0, 0, 0, (s32) arg1, (f32) arg3, 1.0f, var_ip);
}
