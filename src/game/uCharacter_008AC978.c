#include "types.h"
#include "ptr.h"

s32 func_008ac978(u8 *arg0) {
    if ((s32) (LD(s16, LDP(void, arg0, 0xD5C), 0x760)) >= 0x32) {
        return 1;
    }
    return 0;
}
