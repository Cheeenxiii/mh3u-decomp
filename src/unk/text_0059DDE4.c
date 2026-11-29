#include "types.h"
#include "ptr.h"

u8 func_009545c0(u8 *);
extern P(u8) data_00c1bd40;
extern P(u8) data_00c3b978;

u8 func_0059dde4(s32 arg0, u8 *arg1) {
    u8 *temp_r0_2;
    u8 temp_r1;

    temp_r0_2 = (u8 *)arg0 + 0x14;
    if (arg1 != NULL) {
        temp_r1 = *(u8 *)(data_00c3b978 + 0x28);
        if ((temp_r1 != 1) && (temp_r1 != 2)) {
            goto block_7;
        }
    }
    if ((*(u8 *)(temp_r0_2 + 0x18) != 0) || ((*(u16 *)(temp_r0_2 + 0x32)) & 0xF) || (func_009545c0(data_00c1bd40) != 0)) {
        return 1;
    }
block_7:
    if (*(u8 *)(arg1 + 0xB9E) == 0) {
        if (*(u8 *)(arg1 + 0xBA0) == 0) {
            return 0;
        }
    }
    return 1;
}
