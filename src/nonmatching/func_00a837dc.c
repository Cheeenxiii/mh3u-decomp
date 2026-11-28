/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 MtGeomConvex_DTI;
extern s32 data_00b6b020;
extern s32 data_00b6d0a8;
extern s32 data_00d61334;
extern s32 data_00d6d7f4;
extern s32 func_00283cf4;
extern s32 func_00a83860;
extern s32 func_00a8387c;
extern s32 svcExitProcess;

void func_00a837dc(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&data_00d61334, &func_00a83860, &data_00d6d7f4, 8, 0, 1, 0) = &data_00b6b020;
    temp_r0 = MtDTI_MtDTI(&MtGeomConvex_DTI, &func_00a8387c, &MtGeomConvex_DTI - 0x20, 0x10, 0, 1, 0);
    *temp_r0 = &data_00b6d0a8;
    func_00a443b0(temp_r0, &func_00283cf4, &svcExitProcess);
}
