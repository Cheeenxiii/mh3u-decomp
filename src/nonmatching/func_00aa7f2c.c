/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6fbe0;
extern s32 data_00c440e8;
extern s32 func_004299c4;
extern s32 func_00aa7fac;
extern s32 svcExitProcess;
extern s32 uIDArenaUpperStatus_DTI;
extern s32 uIDArena_DTI;

void func_00aa7f2c(void) {
    s32 **temp_r0;
    s32 *p1;
    s32 *p2;

    func_004f643c(&data_00c440e8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p1 = &func_00aa7fac;
    p2 = &uIDArena_DTI;
    temp_r0 = MtDTI_MtDTI(&uIDArenaUpperStatus_DTI, p1, p2, 0x288, 0, 0, 0);
    *temp_r0 = &data_00b6fbe0;
    func_00a443b0(temp_r0, &func_004299c4, &svcExitProcess);
}
