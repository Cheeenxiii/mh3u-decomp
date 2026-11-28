/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6e958;
extern s32 data_00beb6c0;
extern s32 data_00cba190;
extern s32 data_00d6d7f4;
extern s32 func_003b202c;
extern s32 func_00a90814;
extern s32 svcExitProcess;

void func_00a90794(void) {
    s32 **temp_r0;

    func_004f643c(&data_00beb6c0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&data_00cba190, &func_00a90814, &data_00d6d7f4, 0x860, 0, 0, 0);
    *temp_r0 = &data_00b6e958;
    func_00a443b0(temp_r0, &func_003b202c, &svcExitProcess);
}
