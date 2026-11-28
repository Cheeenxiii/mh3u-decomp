/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6fee4;
extern s32 data_00c44060;
extern s32 func_0044ebe8;
extern s32 func_00aaa8f4;
extern s32 svcExitProcess;
extern s32 uIDArenaDownerStatus_DTI;
extern s32 uIDArena_DTI;

void func_00aaa874(void) {
    s32 **temp_r0;
    s32 *p1;
    s32 *p2;
    s32 *p3;

    func_004f643c(&data_00c44060, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p1 = &uIDArenaDownerStatus_DTI;
    p2 = &func_00aaa8f4;
    p3 = &uIDArena_DTI;
    temp_r0 = MtDTI_MtDTI(p1, p2, p3, 0x328, 0, 0, 0);
    *temp_r0 = &data_00b6fee4;
    func_00a443b0(temp_r0, &func_0044ebe8, &svcExitProcess);
}
