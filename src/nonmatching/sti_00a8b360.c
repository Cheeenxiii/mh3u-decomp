/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6da68;
extern s32 data_00b6da9c;
extern s32 data_00b6db00;
extern s32 func_002f4f00;
extern s32 func_00a8b418;
extern s32 func_00a8b448;
extern s32 func_00a8b474;
extern s32 svcExitProcess;
extern s32 uCnsGroup_DTI;
extern s32 uCnsGroup_cGroup_DTI;
extern s32 uCnsGroup_cNode_DTI;
extern s32 uCnsTinyChain_DTI;
extern s32 uCnsTinyChain_cChainGroup_DTI;
extern s32 uCnsTinyChain_cChainNode_DTI;

void sti_00a8b360(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &uCnsTinyChain_cChainNode_DTI, (s32) &func_00a8b418, (s32) &uCnsGroup_cNode_DTI, 0x178, 0, 0, 0) = &data_00b6da68;
    *(s32 **) MtDTI_MtDTI((s32) &uCnsTinyChain_cChainGroup_DTI, (s32) &func_00a8b448, (s32) &uCnsGroup_cGroup_DTI, 0x188, 0, 0, 0) = &data_00b6da9c;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uCnsTinyChain_DTI, (s32) &func_00a8b474, (s32) &uCnsGroup_DTI, 0x1F8, 0, 0, 0);
    *temp_r0 = &data_00b6db00;
    func_00a443b0((s32) temp_r0, (s32) &func_002f4f00, (s32) &svcExitProcess);
}
