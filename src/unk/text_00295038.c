#include "types.h"

void func_00295038(u8 *arg0) {
    u8 *temp_r4;

    temp_r4 = *(void **)(arg0 + 0x80);
    if (temp_r4 != NULL) {
        do {
            *(void **)(temp_r4 + 0x88) = arg0;
            func_00295038(temp_r4);
            temp_r4 = *(void **)(temp_r4 + 0x84);
        } while (temp_r4 != NULL);
    }
}
