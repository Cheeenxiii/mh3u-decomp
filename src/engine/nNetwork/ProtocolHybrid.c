#include "types.h"
#include "ptr.h"

s32 func_0094412c();

void nNetwork_ProtocolHybrid_vf6(s32 arg0) {
    u32 var_r4;

    var_r4 = 0;
    do {
        if (LD(s32, arg0 + (var_r4 * 4), 0xC) != 0) {
            func_0094412c();
        }
        var_r4 += 1;
    } while (var_r4 < 8U);
}
