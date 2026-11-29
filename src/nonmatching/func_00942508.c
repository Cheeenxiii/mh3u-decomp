/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00942508(u8 *arg0) {
    LD(s8, arg0, 0) = 0xFF;
    LD(s32, arg0, 8) = 0;
    LD(s32, arg0 + 8, 4) = 0;
}
