/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6fb28;
extern s32 data_00b6fb5c;
extern s32 data_00d6d7f4;
extern s32 data_00d89ee8;
extern s32 func_00425d14;
extern s32 func_00aa7b40;
extern s32 func_00aa7b78;
extern s32 rDemoListeningPoint_DTI;
extern s32 rDemoListeningPoint_ListeningPoint_DTI;
extern s32 svcExitProcess;

void func_00aa7abc(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&rDemoListeningPoint_ListeningPoint_DTI, &func_00aa7b40, &data_00d6d7f4, 0x14, 0, 0, 0) = &data_00b6fb28;
    temp_r0 = MtDTI_MtDTI(&rDemoListeningPoint_DTI, &func_00aa7b78, &data_00d89ee8, 0x78, 0, 0, 0);
    *temp_r0 = &data_00b6fb5c;
    func_00a443b0(temp_r0, &func_00425d14, &svcExitProcess);
}
