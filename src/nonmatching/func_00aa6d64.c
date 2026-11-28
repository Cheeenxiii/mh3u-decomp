/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f9e8;
extern s32 data_00c44028;
extern s32 func_00417844;
extern s32 func_00aa6de4;
extern s32 svcExitProcess;
extern s32 uIDArenaBackGround_DTI;
extern s32 uIDArena_DTI;

void func_00aa6d64(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c44028, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDArenaBackGround_DTI, &func_00aa6de4, &uIDArena_DTI, 0x218, 0, 0, 0);
    *temp_r0 = &data_00b6f9e8;
    func_00a443b0(temp_r0, &func_00417844, &svcExitProcess);
}
