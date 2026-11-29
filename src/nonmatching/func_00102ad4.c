/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00103114(s32, s32, s32);
s32 func_001033a4(s32, s32, s32, s32, s32);
s32 fatalPrintf_00107298(s32 *, s32 *);
extern s32 data_00ca0554;
extern void **data_00d69b08;
extern s32 data_00d932f8;
extern s32 func_00102b4c;

void func_00102ad4(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_00103114(arg0, arg1, 1);
    temp_r0_2 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00d69b08) + 0x20))(data_00d69b08, temp_r0, 0x10);
    (*(s32 *)((u8 *)(&data_00ca0554) + 4)) = temp_r0_2;
    if (temp_r0_2 == 0) {
        fatalPrintf_00107298(&data_00d932f8, &func_00102b4c);
    }
    func_001033a4(arg0, arg1, (*(s32 *)((u8 *)(&data_00ca0554) + 4)), temp_r0, 1);
}
