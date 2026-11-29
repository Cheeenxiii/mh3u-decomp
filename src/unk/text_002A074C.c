#include "types.h"

void func_00508cc8(u8 *arg0, s32 arg1);
extern u8 *data_00c9f398;

s32 func_002a074c(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    u8 var_r1;

    if (arg1 != 0) {
        func_00508cc8(data_00c9f398 + 0x18, 1);
        temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x28));
        if (temp_r0 & 4) {
            var_r1 = (*(u8 *)((u8 *)(arg0) + 0x274));
            /* Duplicate return node #4. Try simplifying control flow for better match */
            (*(u8 *)((u8 *)(data_00c9f398) + 0x49)) = var_r1;
            return (s32) data_00c9f398;
        }
        return temp_r0;
    }
    func_00508cc8(data_00c9f398 + 0x18, 0);
    var_r1 = 0;
    (*(u8 *)((u8 *)(data_00c9f398) + 0x49)) = var_r1;
    return (s32) data_00c9f398;
}
