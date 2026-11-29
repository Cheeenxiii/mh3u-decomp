#include "types.h"
#include "ptr.h"

extern s32 data_00c9f348;

s8 func_004ff4a0(void) {
    return (LD(s8, &data_00c9f348, 4));
}
