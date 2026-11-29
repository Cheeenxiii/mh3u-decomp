/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nn_fnd_DateTime_ctor(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f644;
extern s32 data_00c44e50;
extern s32 func_003eb984;
extern s32 func_00a9b84c;
extern s32 svcExitProcess;
extern s32 uIDLBase_DTI;
extern s32 uIDLobbyFarmFarm1_DTI;

void sti_00a9b7cc(void) {
    s32 **temp_r0;
    s32 *temp_r1;
    s32 *temp_r2;

    nn_fnd_DateTime_ctor(&data_00c44e50, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r1 = &func_00a9b84c;
    temp_r2 = &uIDLBase_DTI;
    temp_r0 = MtDTI_MtDTI(&uIDLobbyFarmFarm1_DTI, temp_r1, temp_r2, 0x230, 0, 0, 0);
    *temp_r0 = &data_00b6f644;
    func_00a443b0(temp_r0, &func_003eb984, &svcExitProcess);
}
