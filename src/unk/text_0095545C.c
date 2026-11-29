#include "types.h"
#include "ptr.h"

s8 func_0095545c(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0x698);
    if (temp_r0 == NULL) { } else {
        return (LD(s8, temp_r0, 0x450));
    }
    return -1;
}
