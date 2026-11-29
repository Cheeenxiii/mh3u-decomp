#include "types.h"
#include "ptr.h"

void func_008f3020(u8 *self, s32 arg1);
void func_00909114(s32 arg0, u8 *arg1, s32 arg2);
extern s32 data_00c43360;

void func_005dc028(s32 arg0, u8 *arg1) {
    func_00909114(data_00c43360, LDP(u8, arg1, 0x168), data_00c43360 + 0x18);
    if ((*(LD(s16, arg1, 0x13C) + (arg1 + 0x400 + 0xD8)) == 3) || (LD(u8, arg1, 0x135) != 0)) {
        func_008f3020(LDP(u8, arg1, 0x168), 2);
    }
}
