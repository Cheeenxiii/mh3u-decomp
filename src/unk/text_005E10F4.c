#include "types.h"

s32 isFlagOn(s32);
s32 isFlag(s32, s32);
s32 setFlagBit_00998e54(s32, s32);
extern s32 data_00c43360;

void func_005e10f4(void) {
    if ((isFlag(data_00c43360, 0x32F) == 0) && (isFlagOn(0x78) != 0)) {
        setFlagBit_00998e54(data_00c43360, 0x32F);
    }
    if ((isFlag(data_00c43360, 0x330) == 0) && (isFlagOn(0x7A) != 0)) {
        setFlagBit_00998e54(data_00c43360, 0x330);
    }
}
