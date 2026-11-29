#include "types.h"
#include "ptr.h"

void func_0073b714(u8 *self) {

}

s32 func_0073b718(u8 *self) {
    u8 *temp_r0;

    temp_r0 = LDP(void, self + 0x1800, 0x248);
    if ((LD(u8, temp_r0, 0xDF) == 0xD) && ((u32) (LD(u8, temp_r0, 0xE0) - 2) <= 6U)) {
        return 1;
    }
    return 0;
}
