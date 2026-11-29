#include "types.h"

void func_008a62b4(u8 *self, s32 arg1, s32 arg2);
extern s32 data_00c848d0;
extern s32 data_00c84950;
extern s32 data_00c85070;
extern s32 data_00c850f0;

void func_0091ba44(u8 *arg0, s32 arg1) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x3D)) != 3) goto vg1; vg1b:;
    if (arg1 != 0) {
        func_008a62b4(arg0, (s32) &data_00c850f0, 0);
        return;
    }
    func_008a62b4(arg0, (s32) &data_00c85070, 0);
 return; vg1: { {
        if (arg1 != 0) {
            func_008a62b4(arg0, (s32) &data_00c84950, 0);
            return;
        }
        func_008a62b4(arg0, (s32) &data_00c848d0, 0);
        return;
    } } goto vg1b; }
