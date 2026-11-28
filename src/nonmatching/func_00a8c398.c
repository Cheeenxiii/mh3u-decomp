/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cUnit_DTI;
extern s32 data_00b6dd24;
extern s32 data_00c452d0;
extern s32 func_00318704;
extern s32 func_00a8c418;
extern s32 svcExitProcess;
extern s32 uSysIDCockpit_DTI;

void func_00a8c398(void) {
    s32 **temp_r0;
    s32 *p_cockpit;
    s32 *p_func;
    s32 *p_unit;
    s32 zero;

    func_004f643c(&data_00c452d0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p_cockpit = &uSysIDCockpit_DTI;
    p_func = &func_00a8c418;
    p_unit = &cUnit_DTI;
    zero = 0;
    temp_r0 = MtDTI_MtDTI(p_cockpit, p_func, p_unit, 0x40, zero, zero, zero);
    *temp_r0 = &data_00b6dd24;
    func_00a443b0(temp_r0, &func_00318704, &svcExitProcess);
}
