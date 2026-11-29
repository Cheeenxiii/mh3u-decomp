#include "types.h"
#include "ptr.h"

extern P(u8) data_00c3b978;

s32 func_00192378(void) {
    u8 *temp_r0;

    temp_r0 = data_00c3b978 + 0x138;
    if (temp_r0 == NULL) {
        return -1;
    }
    if (LD(u8, temp_r0, 0x36) == 4) {
        return 1;
    }
    return 0;
}
