#include "types.h"

s32 isValidItemId(s32, s32);
s32 isFlag(s32, s32);
extern s32 data_00c43360;

s32 func_005d3058(s32 arg0) {
    if ((isValidItemId(arg0, 0x18) != 0) && (isFlag(data_00c43360, 0x8A) != 0)) {
        return 1;
    }
    return 0;
}
