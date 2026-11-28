/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6dbfc;
extern s32 data_00c44198;
extern s32 func_002fb740;
extern s32 func_00a8b980;
extern s32 svcExitProcess;
extern s32 uIDCockpitMap_DTI;
extern s32 uIDCockpit_DTI;

void func_00a8b900(void) {
    s32 **temp_r0;
    s32 *p1;
    s32 *p2;

    func_004f643c(&data_00c44198, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p1 = &uIDCockpitMap_DTI;
    p2 = &func_00a8b980;
    temp_r0 = MtDTI_MtDTI(p1, p2, &uIDCockpit_DTI, 0x2A0, 0, 0, 0);
    *temp_r0 = &data_00b6dbfc;
    func_00a443b0(temp_r0, &func_002fb740, &svcExitProcess);
}
