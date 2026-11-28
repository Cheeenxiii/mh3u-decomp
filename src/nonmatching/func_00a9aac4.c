/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b72810;
extern s32 data_00d8a418;
extern s32 func_0056d194;
extern s32 func_00a9ab14;
extern s32 nDraw_MaterialNull_DTI;
extern s32 svcExitProcess;

void func_00a9aac4(void) {
    s32 **temp_r0;
    s32 zero;
    s32 *p_material;
    s32 *p_ab14;
    s32 *p_d8a;

    p_material = &nDraw_MaterialNull_DTI;
    p_ab14 = &func_00a9ab14;
    p_d8a = &data_00d8a418;
    zero = 0;
    temp_r0 = MtDTI_MtDTI(p_material, p_ab14, p_d8a, 0x108, zero, zero, zero);
    *temp_r0 = &data_00b72810;
    func_00a443b0(temp_r0, &func_0056d194, &svcExitProcess);
}
