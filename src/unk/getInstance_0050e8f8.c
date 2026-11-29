/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0050e8a8();
s32 func_0050edd0(s32);
extern s32 data_00cb62e8;

s32 getInstance_0050e8f8(s32 arg0) {
    if ((LD(s32, &data_00cb62e8, 4) == 0) && (func_0050e8a8() == 0)) {
        return 0xD8A0C7F8;
    }
    if (arg0 == 0) {
        return 0xE0E0C7F6;
    }
    return func_0050edd0(arg0);
}
