#include "types.h"
#include "ptr.h"

void func_009559c4(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0x698);
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 4) = 0;
    }
}
