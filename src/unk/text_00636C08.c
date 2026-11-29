#include "types.h"
#include "ptr.h"

extern P(u8) data_00c3b978;

u16 func_00636c08(s32 arg0, u8 *arg1) {
    u8 *var_r1;

    var_r1 = arg1;
    if ((LD(u8, data_00c3b978, 0x191) != 1) && ((var_r1 != NULL) || (var_r1 = LDP(void, LDP(void, arg0 + 0xAC00, 0x398), 0x3C), (var_r1 != NULL)))) {
        return (LD(u16, var_r1, 0x25E));
    }
    return 0U;
}
