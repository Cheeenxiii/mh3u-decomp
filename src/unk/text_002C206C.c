#include "types.h"
#include "ptr.h"

void func_002c206c(s32 arg0) {
    LD(s8, arg0 + 0x2600, 0xA6) = 1;
    LD(s8, arg0 + 0x2600, 0xA7) = 0;
}
