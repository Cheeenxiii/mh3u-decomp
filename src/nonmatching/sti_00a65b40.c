/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b00db4;
extern s32 data_00b00f4c;
extern s32 data_00b00f54;
extern s32 data_00b777d8;
extern u8 data_00c9e8d0;
extern s32 data_00c9e8d8;
extern s32 data_00d58658;
extern s32 func_009e68b4;
extern s32 func_00a65bfc;
extern s32 svcExitProcess;
extern s32 uShell017_DTI;

void sti_00a65b40(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c9e8d0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    LD(s32, &data_00c9e8d8, 0x20) = (s32) data_00b00db4;
    LD(s32, &data_00c9e8d8, 0x28) = (s32) data_00b00f4c;
    LD(s32, &data_00c9e8d8, 0x30) = (s32) data_00b00f54;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uShell017_DTI, (s32) &func_00a65bfc, (s32) &data_00d58658, 0x458, 0, 0, 0);
    *temp_r0 = &data_00b777d8;
    func_00a443b0((s32) temp_r0, (s32) &func_009e68b4, (s32) &svcExitProcess);
}
