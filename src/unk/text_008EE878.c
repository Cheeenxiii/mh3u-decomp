#include "types.h"

extern u8 *data_00c3b978;

u8 func_008ee878(u8 *arg0) {
    u8 *temp_r0;

    if ((*(u8 *)((u8 *)(data_00c3b978) + 0x383)) != 0) {
        return 0U;
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((*(u8 *)((u8 *)(temp_r0) + 0x3E)) == 9) {
        return 0U;
    }
    if ((*(u8 *)((u8 *)(temp_r0) + 0x3E)) == 0xB || (*(u8 *)((u8 *)(temp_r0) + 0x3E)) == 0xC) {
        return 0U;
    }
    if ((*(u8 *)((u8 *)(temp_r0) + 0x56C)) != 0) {
        return 1;
    }
    return 0U;
}
