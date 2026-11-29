/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008f9bdc(u8 *arg0) {
    u16 temp_r2_2;
    u16 var_r1;
    u8 *temp_r2;

    temp_r2 = LDP(void, arg0, 0xD5C);
    var_r1 = 0x425;
    if (LD(u8, temp_r2, 0x43) == 4) {
        temp_r2_2 = LD(u16, temp_r2, 0x44);
        if ((temp_r2_2 != 0x56) && (temp_r2_2 != 0x5C) && (temp_r2_2 != 0x5D)) {

        } else {
            var_r1 = 0x430;
        }
    }
    func_008a6254(arg0, (s32) (u16) var_r1, 4, 0);
}
