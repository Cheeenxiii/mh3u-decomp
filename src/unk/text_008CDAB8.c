#include "types.h"

void func_008a62b4(u8 *self, s32 arg1, s32 arg2);
extern s32 data_00c8d4a8;
extern s32 data_00c8d528;
extern s32 data_00c8d588;
extern s32 data_00c8d6a8;
extern s32 data_00c8d728;
extern s32 data_00c8d788;

s32 func_008cdab8(u8 *arg0) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x6C)) & 0x200;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

void func_008cdacc(u8 *arg0, s32 arg1) {
    u8 temp_r2_2;
    u8 *temp_r2;

    temp_r2 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((*(u8 *)((u8 *)(temp_r2) + 0x58)) != 0) goto vg1; vg1b:;
    if (arg1 != 0) {
        func_008a62b4(arg0, (s32) &data_00c8d6a8, 0);
        return;
    }
    func_008a62b4(arg0, (s32) &data_00c8d4a8, 0);
 return; vg1: { {
        temp_r2_2 = (*(u8 *)((u8 *)(temp_r2) + 2));
        if ((temp_r2_2 != 3) && (temp_r2_2 != 9)) goto vg3; vg3b:;
        if (arg1 != 0) {
            func_008a62b4(arg0, (s32) &data_00c8d788, 0);
            return;
        }
        func_008a62b4(arg0, (s32) &data_00c8d588, 0);
        return;
    } } goto vg1b;  return; vg3: { {
            if (arg1 != 0) {
                func_008a62b4(arg0, (s32) &data_00c8d728, 0);
                return;
            }
            func_008a62b4(arg0, (s32) &data_00c8d528, 0);
            return;
        } } goto vg3b; }
