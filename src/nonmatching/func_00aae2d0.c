/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b700d0;
extern s32 data_00c44348;
extern s32 func_0045c18c;
extern s32 func_00aae350;
extern s32 svcExitProcess;
extern s32 uIDLobbyGuildCardEdit_DTI;
extern s32 uIDLobbyGuildCard_DTI;

void func_00aae2d0(void) {
    s32 **temp_r0;
    s32 *p;

    func_004f643c(&data_00c44348, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p = &uIDLobbyGuildCardEdit_DTI;
    temp_r0 = MtDTI_MtDTI(p, &func_00aae350, &uIDLobbyGuildCard_DTI, 0x3D8, 0, 0, 0);
    *temp_r0 = &data_00b700d0;
    func_00a443b0(temp_r0, &func_0045c18c, &svcExitProcess);
}
