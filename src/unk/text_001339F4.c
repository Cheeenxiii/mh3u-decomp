#include "types.h"

s32 func_00134600(s32);

void func_001339f4(u8 *arg0) {
    u32 var_r4;

    func_00134600(*(s32 *)(arg0 + 0));
    if (*(s32 *)(arg0 + 4) != 0) {
        var_r4 = 0;
        while (*(u32 *)(arg0 + 8) > var_r4) {
            func_00134600(*(s32 *)(*(s32 *)(arg0 + 4) + var_r4 * 4));
            var_r4 += 1;
        }
        func_00134600(*(s32 *)(arg0 + 4));
    }
}
