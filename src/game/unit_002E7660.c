#include "types.h"

extern u8 *data_00c406c0;

s8 func_002e7660(void) {
    s8 temp_r0;
    u8 *temp_r1;

    temp_r1 = data_00c406c0 + 0x9800 + 0x82;
    temp_r0 = (*(s8 *)((u8 *)(temp_r1) + 1));
    (*(s8 *)((u8 *)(temp_r1) + 1)) = 0;
    return temp_r0;
}
