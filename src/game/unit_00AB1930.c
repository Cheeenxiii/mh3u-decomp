#include "types.h"

s32 func_00a44b68(s32);
s32 func_00a47ac0(s32);
s32 func_00ab134c();
s32 func_00ab1724(s32);
extern s32 data_00caa520;

s32 func_00ab1930(s32 arg0) {
    data_00caa520 = arg0;
    func_00ab134c();
    func_00a44b68(data_00caa520 + 4);
    func_00ab1724(data_00caa520 + 8);
    func_00a47ac0(data_00caa520 + 0xC);
    return 0;
}
