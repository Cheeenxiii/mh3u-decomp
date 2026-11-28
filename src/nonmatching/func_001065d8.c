/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00109be8();
extern s32 data_00ca9554;

s32 func_001065d8(s32 arg2) {
    if ((s32) data_00ca9554 <= 0) {
        return 0xD8A067F8;
    }
    if (arg2 > 8) {
        return 0xD9006405;
    }
    return func_00109be8();
}
