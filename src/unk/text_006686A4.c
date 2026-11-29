#include "types.h"
#include "ptr.h"

s8 func_006686a4(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    if (LD(u8, temp_r0, 0x15) != 3) { } else {
        return (LD(s8, temp_r0, 0x58C));
    }
    return -1;
}
