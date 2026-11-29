#include "types.h"
#include "ptr.h"

void clearFlags_005952bc(u8 *arg0) {
    LD(s8, arg0, 0x39) = 0;
    LD(s8, arg0, 0x374) = 0;
    LD(s8, arg0, 0x32) = 0;
}
