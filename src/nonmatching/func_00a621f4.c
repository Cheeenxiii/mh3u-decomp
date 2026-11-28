/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
extern s32 data_00b771d4;
extern s32 *data_00ca87b0;
extern s32 data_00d696a8;
extern s32 data_00d6d7f4;
extern s32 data_00d89ee8;
extern s32 func_00a62254;

void func_00a621f4(void) {
    s32 sp4;

    (*(s32 *)((u8 *)(&sp4) + 0)) = 1;
    (*(s32 *)((u8 *)(&sp4) + 4)) = 0;
    *MtDTI_MtDTI(&data_00d89ee8, &func_00a62254, &data_00d6d7f4, 0x60, 0) = &data_00b771d4;
    data_00ca87b0 = &data_00d696a8;
}
