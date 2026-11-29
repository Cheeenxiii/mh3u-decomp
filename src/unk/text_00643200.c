#include "types.h"
#include "ptr.h"

extern s32 data_00c3b978;

u8 func_00643200(void) {
    return (LD(u8, LDP(void, &data_00c3b978, 0x0), 906));
}
