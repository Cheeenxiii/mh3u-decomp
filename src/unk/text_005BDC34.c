#include "types.h"
#include "ptr.h"

void func_005bdc34(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 0x13D6) = 1;
    LD(s8, arg0, 0x13D5) = arg1;
}
