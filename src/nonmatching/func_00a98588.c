/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f248;
extern s32 data_00c4d3c8;
extern s32 func_003ce9f4;
extern s32 func_00a9860c;
extern s32 svcExitProcess;
extern s32 uEffect_DTI;
extern s32 uGameEffectChild_DTI;

void func_00a98588(void) {
    s32 sp4;
    s32 sp8;
    s32 **temp_r0;

    sp4 = 0x3B;
    sp8 = 0x3B;
    func_004f643c(&data_00c4d3c8, 0x270F, 0xC, 0x1F, 0x17);
    (*(s32 *)((u8 *)(&sp4) + 0)) = 2;
    (*(s32 *)((u8 *)(&sp4) + 4)) = 0;
    temp_r0 = MtDTI_MtDTI(&uGameEffectChild_DTI, &func_00a9860c, &uEffect_DTI, 0x220, 0);
    *temp_r0 = &data_00b6f248;
    func_00a443b0(temp_r0, &func_003ce9f4, &svcExitProcess);
}
