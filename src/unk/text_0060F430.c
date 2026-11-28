#include "types.h"

s32 func_006089fc(s32);
s32 setFlagBit_00998e54(s32, s32);
s32 clearFlagBit(s32, s32);
extern s32 data_00c43360;

void func_0060f430(void) {
    clearFlagBit(data_00c43360, 0x37A);
    clearFlagBit(data_00c43360, 0x37C);
    clearFlagBit(data_00c43360, 0x37A | (0x37A >> 5));
    clearFlagBit(data_00c43360, 0x37D);
    if (func_006089fc(1) != -2) {
        if (func_006089fc(0) == -3) {
            setFlagBit_00998e54(data_00c43360, 0x37A);
            return;
        }
        return;
    }
    setFlagBit_00998e54(data_00c43360, 0x37C);
}
