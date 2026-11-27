#include "types.h"

s32 func_004ed190(s32);
s32 func_004ed444();
extern s32 data_00cb6310;

s32 func_004ec7a8(s32 arg0) {
    func_004ed444();
    data_00cb6310 -= 1;
    return (func_004ed190(arg0 + 0x400 + 0x388) - 0x400) - 0x388;
}
