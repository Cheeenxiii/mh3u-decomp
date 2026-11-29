#include "types.h"
#include "ptr.h"

void resetFlags(u8 *arg0) {
    LD(s8, arg0, 0x32) = 0;
    LD(s8, arg0, 0x14) = 0;
    LD(s8, arg0, 0x49) = 0;
}
