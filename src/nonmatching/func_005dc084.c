/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 copyBoneMatrices_005dbeb4(s32, u8 *, s32, s32, u8 *);
s8 func_00892dc4(s32, s32);
s32 func_008f3020(u8 *, s32);
s32 func_00909114(s32, u8 *, s32);
extern s32 data_00c406c0;
extern s32 data_00c40738;
extern s32 data_00c43360;

/* name: updateBoneMatrices */
void func_005dc084(u8 *arg1) {
    s32 temp_r6;
    u8 *temp_r1;
    u8 *temp_r5;

    temp_r1 = (*(void **)((u8 *)(arg1) + 0x274));
    temp_r5 = (*(void **)((u8 *)(temp_r1) + 0xD5C));
    temp_r6 = data_00c43360 + 0x18;
    copyBoneMatrices_005dbeb4(data_00c406c0, temp_r1, 1, (s32)(arg1 + 0xAF0), arg1 + 0xB50);
    (*(s8 *)((u8 *)(temp_r5) + 2)) = func_00892dc4(data_00c40738, (s32)(temp_r5 + 0x3B0));
    if (((*(u8 *)((u8 *)(arg1) + 0x198)) == 3) || ((*(u8 *)((u8 *)(arg1) + 8)) != 0)) {
        func_008f3020((*(void **)((u8 *)(arg1) + 0x274)), 2);
    }
    func_00909114(data_00c43360, (*(void **)((u8 *)(arg1) + 0x274)), temp_r6);
}
