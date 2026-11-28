/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6fce4;
extern s32 data_00c443c8;
extern s32 func_004315cc;
extern s32 func_00aa8730;
extern s32 svcExitProcess;
extern s32 uIDLBase_DTI;
extern s32 uIDLobbyKakoShoubi5_DTI;

void func_00aa86ac(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c443c8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDLobbyKakoShoubi5_DTI, &func_00aa8730, &uIDLBase_DTI, 0x498, 0, 0, 0);
    *temp_r0 = &data_00b6fce4;
    func_00a443b0(temp_r0, &func_004315cc, &svcExitProcess);
}
