#include "types.h"

void func_001ec108(u8 *arg0);
void func_0097e030(s32 arg0);
extern s32 data_00b00e48;
extern void **data_00ca8980;
extern s32 rModel_DTI;

void uEffect060_vf6(u8 *self) {
    s32 temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(s32 (**)(void **, s32 *, s32, s32))((u8 *)(*data_00ca8980) + 0x30))(data_00ca8980, &rModel_DTI, data_00b00e48, 1);
    temp_r0_2 = (*(void **)((u8 *)(self) + 0));
    if (temp_r0 != 0) {
        (*(s32 (**)(u8 *, s32))((u8 *)(temp_r0_2) + 0x58))(self, temp_r0);
        func_0097e030(temp_r0);
        (*(s32 *)((u8 *)(self) + 0x104)) = (s32) ((*(s32 *)((u8 *)(self) + 0x104)) & ~0x3F);
        func_001ec108(self);
        return;
    }
    (*(s32 (**)(u8 *))((u8 *)(temp_r0_2) + 0x40))(self);
}
