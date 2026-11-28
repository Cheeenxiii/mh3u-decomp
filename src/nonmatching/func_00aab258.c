/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 MtGeomCapsule_DTI;
extern s32 MtGeomLineSweptSphere_DTI;
extern s32 data_00b70010;
extern s32 func_00456cc0;
extern s32 func_00aab2a8;
extern s32 svcExitProcess;

void func_00aab258(void) {
    s32 **temp_r0;
    s32 *p1;
    s32 *p2;
    s32 *p3;
    s32 zero;

    p1 = &MtGeomLineSweptSphere_DTI;
    p2 = &func_00aab2a8;
    p3 = &MtGeomCapsule_DTI;
    zero = 0;
    temp_r0 = MtDTI_MtDTI(p1, p2, p3, 0x38, zero, zero, zero);
    *temp_r0 = &data_00b70010;
    func_00a443b0(temp_r0, &func_00456cc0, &svcExitProcess);
}
