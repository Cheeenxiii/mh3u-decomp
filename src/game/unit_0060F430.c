#include "types.h"

s32 func_006089fc(s32);
s32 func_00998e54(s32, s32);
s32 func_0099a01c(s32, s32);
extern s32 data_00c43360;

void func_0060f430(void) {
    func_0099a01c(data_00c43360, 0x37A);
    func_0099a01c(data_00c43360, 0x37C);
    func_0099a01c(data_00c43360, 0x37A | (0x37A >> 5));
    func_0099a01c(data_00c43360, 0x37D);
    if (func_006089fc(1) != -2) {
        if (func_006089fc(0) == -3) {
            func_00998e54(data_00c43360, 0x37A);
            return;
        }
        return;
    }
    func_00998e54(data_00c43360, 0x37C);
}
