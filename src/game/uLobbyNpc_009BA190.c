#include "types.h"
#include "ptr.h"

extern s32 data_00c406c0;

s32 func_009ba190(void) {
    if (LD(u8, data_00c406c0 + 0x4C00, 0x118) == 0) {
        return 1;
    }
    return 0;
}
