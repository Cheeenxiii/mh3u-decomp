/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6d67c;
extern s32 data_00d59cc0;
extern s32 func_002c194c;
extern s32 func_00a867bc;
extern s32 svcExitProcess;
extern s32 uPlayerEquip_DTI;

void func_00a8676c(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&uPlayerEquip_DTI, &func_00a867bc, &data_00d59cc0, 0xD60, 0, 0, 0);
    *temp_r0 = &data_00b6d67c;
    func_00a443b0(temp_r0, &func_002c194c, &svcExitProcess);
}
