/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b63b70;

s32 func_005abfd8(u8 *arg0) {
    LDP(s32, arg0, 0) = &data_00b63b70;
    LD(s32, arg0, 4) = 0;
    LD(s8, arg0, 8) = 1;
    return (s32) arg0;
}
