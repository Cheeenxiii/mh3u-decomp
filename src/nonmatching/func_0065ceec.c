/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0065e4d4(s32 arg0, s32 arg1);
void func_0065ceec(u8 *arg0) {
    s32 temp_r6;
    s32 var_r4;
    u8 temp_r2;
    u8 *temp_r0;

    if (LD(u8, LDP(u8, arg0, 0xD5C), 0x530) == 8) {
        var_r4 = 0;
        do {
            temp_r0 = LDP(u8, arg0, 0xD5C);
            temp_r6 = (var_r4 * 0x7C) + 0x1A5;
            if (*(temp_r0 + temp_r6) != 0) {
                temp_r2 = *(temp_r0 + ((var_r4 * 0x7C) + 0x1AE));
                if ((temp_r2 != 0xFF) && (temp_r2 != 5)) {
                    if (*(temp_r0 + ((var_r4 * 0x7C) + 0x1D4)) == 1) {
                        func_0065e4d4((s32) arg0, *(temp_r0 + ((var_r4 * 0x7C) + 0x1D0)));
                        *(u8 *)(LD(s32, arg0 + 0xC00, 0x15C) + temp_r6) = 0;
                    }
                }
            }
            var_r4 += 1;
        } while (var_r4 < 2);
    }
}
