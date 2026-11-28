/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004e12d4(s32 arg0, void **arg1) {
    if ((arg0 != 0) && (arg1 != NULL)) {
        return (*(s32 (**)(void **, s32))((u8 *)(*arg1) + 8))(arg1, arg0);
    }
    return 0xE0E046BC;
}
