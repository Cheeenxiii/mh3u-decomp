#include "types.h"
#include "ptr.h"

extern s32 data_00cb90ec;

u8 func_004e433c(void) {
    return (LD(u8, LDP(void, &data_00cb90ec, 0xC), 8));
}
