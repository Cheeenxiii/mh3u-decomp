#include "types.h"

s32 func_004155f8(s32);
extern s32 data_00c17a08;

u8 func_002e3078(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(arg0 + (arg1 * 0xD0));
    if (*(u8 *)(temp_r0 + 0xC20) == 1) {
        return *(u8 *)(temp_r0 + 0xC21);
    }
    return (u8)func_004155f8(data_00c17a08);
}
