#include "types.h"
#include "ptr.h"

u8 func_00a3a464(u8 *arg0) {
    return (u8) (LD(u16, LDP(void, arg0, 0xD5C), 0x668));
}
