#include "types.h"
#include "ptr.h"

u8 uEm041_getStaminaTblIdx(s32 arg0) {
    return (LD(u8, LDP(void, arg0 + 0x1800, 0x248), 0xAFD));
}
