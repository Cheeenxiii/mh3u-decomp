/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createAndInit */
#include "types.h"

extern void *func_009e9190(u32 size, u32 align);
extern void func_009e90ec(void);
extern void func_0086e764(void *p, s32 a, u8 b, s8 c, s32 d, s32 e);
extern void insertNode_005a16fc(void *a, s32 b, void *c, s32 d, s32 e, s32 f);
extern void *DAT_0063d5a0;

void func_0063d51c(s32 param_1, s32 param_2, u8 param_3, s32 param_4, u64 param_5)
{
    void *puVar1;
    void *piVar2;
    s32 lo;
    s32 hi;

    lo = (s32)param_5;
    hi = (s32)(param_5 >> 32);
    puVar1 = func_009e9190(0x450, 0x10);
    if (puVar1 == 0) {
        piVar2 = 0;
    } else {
        func_009e90ec();
        piVar2 = puVar1;
    }
    func_0086e764(piVar2, param_2, param_3, (s8)param_4, lo, hi);
    insertNode_005a16fc(*(void **)DAT_0063d5a0, 0xb, piVar2, param_4, 0, 0);
}
