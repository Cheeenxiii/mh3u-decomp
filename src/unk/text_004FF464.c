// armcc build 791, flag set 5, unit nonmatching/func_004ff464.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_004ff464(u8 *arg0) {
    if (LD(u8, arg0, 0) != 0) {
        LD(s32, arg0, 0x38) = -1;
        LD(u8, arg0, 0) = 0U;
    }
}
