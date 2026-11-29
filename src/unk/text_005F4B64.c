#include "types.h"

s32 isValidItemId(s32 arg0, s32 arg1);
s32 func_005f4b64(s32 arg0, s32 arg1) {
    if ((isValidItemId(arg0, arg1) != 0) && (isValidItemId(arg0, (s32) (u16) (arg1 + 1)) == 0)) {
        return 1;
    }
    return 0;
}
