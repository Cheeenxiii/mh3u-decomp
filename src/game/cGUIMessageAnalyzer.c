#include "types.h"

extern s32 cGUIMessageAnalyzer_DTI;

extern u32 *func_00105828(u32 *p);

void cGUIMessageAnalyzer_vf6(void *this, u32 param_1)
{
    u32 *piVar1;
    piVar1 = func_00105828((u32 *)&cGUIMessageAnalyzer_DTI);
    (*(void (**)(u32 *, u32, u32))(*(u32 *)piVar1 + 0x20))(piVar1, param_1, 0x10);
}
