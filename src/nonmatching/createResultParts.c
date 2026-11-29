/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 findEntryIndex_00a2dd74(u8 *, s32);
s32 func_0013fb7c(u8 *, s32);
s32 func_002bfc04(s32);
s32 func_00323098(void **, s32, s32);
void **func_003e522c(s32, s32);
s32 func_0087c3b8(s32);
s32 func_00a2dd50(u8 *, s32, s32);
s32 strlen_00105564(s32);
s32 uDrawIDGUI_setVisible(void **, s32);
s32 uIDCockpitItem_setId(s32, s32, s32);

typedef s32 VFn17(void **);
void createResultParts(u8 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    void **temp_r4;
    void **temp_r4_2;

    uIDCockpitItem_setId(findEntryIndex_00a2dd74(arg0, 9), 1, 0);
    temp_r4 = func_003e522c(func_00a2dd50(arg0, 0x56, 1), 5);
    temp_r5 = func_0087c3b8(0);
    LD(s32, temp_r4, 0xE4) = 0;
    uDrawIDGUI_setVisible(temp_r4, 1);
    if (temp_r5 != 0) {
        func_00323098(temp_r4, temp_r5, strlen_00105564(temp_r5));
    } else {
        VCALL(temp_r4, 0x17, VFn17)(temp_r4);
    }
    func_0013fb7c(arg0, 1);
    temp_r4_2 = func_003e522c(func_00a2dd50(arg0, 0x56, 1), 0xA);
    temp_r5_2 = func_0087c3b8(0xB);
    uDrawIDGUI_setVisible(temp_r4_2, 1);
    if (temp_r5_2 != 0) {
        func_00323098(temp_r4_2, temp_r5_2, strlen_00105564(temp_r5_2));
    } else {
        VCALL(temp_r4_2, 0x17, VFn17)(temp_r4_2);
    }
    func_002bfc04(LD(s32, arg0, 0xA08));
}
