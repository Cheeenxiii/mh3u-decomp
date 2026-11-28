/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b73208;
extern s32 data_00d8a658;
extern s32 func_00572fc8;
extern s32 func_00aaea1c;
extern s32 nDraw_DepthStencilState_DTI;
extern s32 svcExitProcess;

void func_00aae9cc(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&nDraw_DepthStencilState_DTI, &func_00aaea1c, &data_00d8a658, 0x30, 0, 0, 0);
    *temp_r0 = &data_00b73208;
    func_00a443b0(temp_r0, &func_00572fc8, &svcExitProcess);
}
