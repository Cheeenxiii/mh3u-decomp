#include "types.h"
#include "ptr.h"

void func_008d31ec(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    LD(s8, temp_r0, 0xAF9) = (s8) (LD(u16, temp_r0, 0x458));
}
