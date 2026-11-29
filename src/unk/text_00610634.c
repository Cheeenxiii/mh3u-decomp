#include "types.h"
#include "ptr.h"

s32 func_002e9dc0(s32);
extern s32 data_00c179d0;
extern P(u8) data_00c43360;

s32 func_00610634(void) {
    if ((func_002e9dc0(data_00c179d0) == 0) && ((u32) (LD(u16, data_00c43360, 0x5A38)) >= 2U)) {
        return 1;
    }
    return 0;
}
