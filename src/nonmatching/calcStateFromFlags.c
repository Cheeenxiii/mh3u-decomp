/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(u8) data_00c3b978;

s32 calcStateFromFlags(s32 arg0, u8 *arg1) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    u8 *var_r1;

    var_r1 = arg1;
    var_r0 = 0;
    if ((LD(u8, data_00c3b978, 0x191) != 1) && ((var_r1 != NULL) || (var_r1 = LDP(void, LDP(void, arg0 + 0xAC00, 0x398), 0x3C), (var_r1 != NULL)))) {
        temp_r1 = LD(s32, var_r1, 0x1E0);
        if (temp_r1 & 0x10) {
            return 3;
        }
        if (temp_r1 & 2) {
            return 1;
        }
        if (temp_r1 & 8) {
            return 9;
        }
        if (temp_r1 & 0x200000) {
            return 7;
        }
        temp_r2 = temp_r1 & 5;
        switch (temp_r2) {
        case 5:
            var_r0 = 2;
            break;
        case 1:
            var_r0 = 3;
            break;
        case 4:
            var_r0 = 4;
            break;
        }
        if (temp_r1 & 0x80000) {
            var_r0 = 2;
        }

        return var_r0;
    }
    return var_r0;
}
