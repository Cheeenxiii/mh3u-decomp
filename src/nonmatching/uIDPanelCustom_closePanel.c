/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00389b38(u8 *, s32, u8 *);
s32 func_0038b6b8(u8 *, s32);
s32 func_00526118(u8 *, s32, s32, s32);
s32 func_005269dc(u8 *);
s32 isFlag(s32, s32);
s32 reset_002d47bc(u8 *);
s32 setFlagBit_00998e54(s32, s32);
s32 uIDPanelCustom_isInTouchArea(u8 *);
s32 uIDPanelCustom_updateUID(u8 *, s32);
s32 updateState_0054937c(u8 *);
s32 update_002976a0(s32, s32);
extern u8 *data_00c1bcb0;
extern u8 *data_00c406a0;
extern s32 data_00c43360;

void uIDPanelCustom_closePanel(u8 *arg0) {
    s32 var_r1;
    u8 temp_r0;

    temp_r0 = (*(u8 *)((u8 *)(data_00c406a0) + 0x30C));
    switch (temp_r0) {
    case 2:
    case 4:
        break;
    default:
        if ((*(s32 *)((u8 *)(data_00c1bcb0) + 0x34)) & 0x10) {
            if ((*(s32 *)((u8 *)(arg0) + 0x88C)) != 0) {
                if (uIDPanelCustom_isInTouchArea(arg0) == 0) {
                    var_r1 = 2;
                } else {
                    var_r1 = 1;
                }
                update_002976a0((*(s32 *)((u8 *)(arg0) + 0x88C)), var_r1);
                (*(s32 *)((u8 *)(arg0) + 0x88C)) = 0;
                (*(s8 *)((u8 *)(arg0) + 0x838)) = 0;
            }
        case 1:
        case 3:
            uIDPanelCustom_updateUID(arg0, 0);
        }
        break;
    }
    if ((*(u8 *)((u8 *)(arg0) + 0x9F1)) != 0) {
        updateState_0054937c(arg0);
        if ((*(s32 *)((u8 *)(arg0) + 0x7E0)) & 0x100) {
            func_00389b38(arg0, 0, arg0 + 0x800 + 0x92);
        }
        (*(s8 *)((u8 *)(arg0) + 0x935)) = 0;
        reset_002d47bc(arg0 + 0x8B0);
        if (isFlag(data_00c43360, 0x334) == 0) {
            func_0038b6b8(arg0, 2);
            setFlagBit_00998e54(data_00c43360, 0x334);
        }
    }
    func_005269dc(data_00c406a0);
    func_00526118(data_00c406a0, -1, 0x1D, 0x1E);
}
