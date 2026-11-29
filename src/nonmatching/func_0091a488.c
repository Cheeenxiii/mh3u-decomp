/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_009195d8(u8 *arg0);
s32 func_0091a488(u8 *arg0) {
    s32 var_r4;
    u32 temp_r1_2;
    u8 *temp_r1;

    temp_r1 = LDP(void, arg0, 0xD5C);
    var_r4 = 0;
    if (LD(u8, temp_r1, 0x3E) == 4) {
        temp_r1_2 = LD(u16, temp_r1, 0x40) - 5;
        switch (temp_r1_2) {
        default:
            break;
        case 0x0:
        case 0x1:
        case 0x2:
        case 0x3:
        case 0x4:
        case 0x5:
        case 0x6:
        case 0x7:
        case 0x8:
        case 0x9:
        case 0xA:
        case 0xB:
        case 0xC:
        case 0xD:
        case 0x1C:
        case 0x1D:
        case 0x1E:
        case 0x1F:
        case 0x20:
        case 0x21:
        case 0x28:
        case 0x29:
        case 0x2A:
        case 0x2B:
        case 0x2C:
        case 0x2D:
        case 0x2E:
        case 0x2F:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4A:
        case 0x4B:
            var_r4 = 1;
            break;
        }
    }
    if (func_009195d8(arg0) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
