#include "types.h"
#include "ptr.h"

void func_001f08e4(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(u8, arg0, 0x1F0);
    if (*temp_r0 == 2) {
        *temp_r0 = 3;
    }
}
