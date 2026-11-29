#include "types.h"
#include "ptr.h"

extern P(u8) data_00c406a0;

void func_008cbd10(void) {
    u8 *temp_r0;

    temp_r0 = LDP(void, data_00c406a0, 0x36C);
    if (temp_r0 != NULL) {
        LD(s8, temp_r0, 0x1FB) = 3;
    }
}
