#include "types.h"

extern s32 data_00c406c0;

s32 func_005d3c78(void) {
    if ((*(u8 *)((u8 *)((data_00c406c0 + 0x7C00)) + 0x188)) == 0) {
        return 1;
    }
    return 0;
}
