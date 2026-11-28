/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b71918;
extern s32 data_00beb970;
extern s32 func_00529c78;
extern s32 func_00a62818;
extern s32 sID_IDArena_DTI;
extern s32 sID_IDBase_DTI;
extern s32 svcExitProcess;

void func_00a62798(void) {
    s32 **temp_r0;

    func_004f643c(&data_00beb970, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&sID_IDArena_DTI, &func_00a62818, &sID_IDBase_DTI, 0x60, 0, 0, 0);
    *temp_r0 = &data_00b71918;
    func_00a443b0(temp_r0, &func_00529c78, &svcExitProcess);
}
