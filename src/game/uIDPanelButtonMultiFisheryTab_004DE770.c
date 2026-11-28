#include "types.h"

s32 strlen_00105564();
s32 func_003ae1e0(s32, s32, s32);
s32 func_0087c540(s32, s32);
s32 uIDPanelButton_vf53(u8 *);

void uIDPanelButtonMultiFisheryTab_vf53(u8 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    temp_r5 = func_0087c540(0x2E, 0xD0);
    func_003ae1e0((*(s32 *)((u8 *)(arg0) + 0x4F8)), temp_r5, strlen_00105564());
    temp_r5_2 = func_0087c540(0x2E, 0xD1);
    func_003ae1e0((*(s32 *)((u8 *)(arg0) + 0x4FC)), temp_r5_2, strlen_00105564());
    temp_r5_3 = func_0087c540(0x2E, 0xD2);
    func_003ae1e0((*(s32 *)((u8 *)(arg0) + 0x500)), temp_r5_3, strlen_00105564());
    uIDPanelButton_vf53(arg0);
}
