#include "types.h"

void copyBoneMatrices_005dbeb4();
s32 func_00892dc4(u8 *self, u8 *arg1);
void func_008f3020(u8 *self, s32 arg1);
void func_00909114(s32 arg0, u8 *arg1, s32 arg2);
extern s32 data_00c406c0;
extern u8 *data_00c40738;
extern s32 data_00c43360;

void func_005dc084(s32 arg0, u8 *arg1) {
    s32 temp_r6;
    u8 *temp_r1;
    u8 *temp_r5;

    temp_r1 = (*(u8 **)((u8 *)(arg1) + 0x274));
    temp_r5 = (*(void **)((u8 *)(temp_r1) + 0xD5C));
    temp_r6 = data_00c43360 + 0x18;
    copyBoneMatrices_005dbeb4(data_00c406c0, temp_r1, 1, (s32) (arg1 + 0xAF0), /* extra? */ (arg1 + 0xB50));
    (*(s8 *)((u8 *)(temp_r5) + 2)) = (s8) func_00892dc4(data_00c40738, temp_r5 + 0x3B0);
    if (((*(u8 *)((u8 *)(arg1) + 0x198)) == 3) || ((*(u8 *)((u8 *)(arg1) + 8)) != 0)) {
        func_008f3020((*(u8 **)((u8 *)(arg1) + 0x274)), 2);
    }
    func_00909114(data_00c43360, (*(u8 **)((u8 *)(arg1) + 0x274)), temp_r6);
}
