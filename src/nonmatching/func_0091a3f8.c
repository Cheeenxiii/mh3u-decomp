/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_008f2ea0(s32 arg0, s32 arg1, s32 arg2);
extern P(u8) data_00c3b978;

s32 func_0091a3f8(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r3;

    temp_r3 = LDP(void, arg0, 0xD5C);
    if (!(LD(f32, temp_r3, 0x5E0) > 0.0f) && (LD(u8, data_00c3b978, 0x2E) == 0) && (LD(u8, temp_r3, 0x9A3) == 0)) {
        return func_008f2ea0((s32) arg0, arg1, arg2);
    }
    return 0;
}
