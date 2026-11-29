#include "types.h"
#include "ptr.h"

u8 *func_003cb57c(s32 arg0, u8 *arg1) {
    if ((arg1 != NULL) && (LD(u16, arg1, 4) != 0)) {
        return (LD(s32, arg1, 0xC)) + arg1;
    }
    return NULL;
}
