/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateSomething */
#include "types.h"

extern void func_00a441f8(u32 *);
extern void func_005f09f8(u32, s32, u8 *, u8 *);
extern void func_00584dfc(u32 *, u32 *);
extern u32 *DAT_002a4b28;
extern u32 DAT_002a4b2c;

void func_002a4aa8(s32 param_1, s32 param_2)
{
    u8 local_18[4];
    u8 local_14[4];
    u32 uVar2;

    func_00a441f8((u32 *)(param_1 + 0x172));
    func_005f09f8(*DAT_002a4b28, param_2, local_14, local_18);
    if (local_18[0] != 0) {
        uVar2 = 0;
        do {
            func_00584dfc((u32 *)(param_1 + uVar2 * 0x10 + 0x180),
                          (u32 *)(DAT_002a4b2c + (local_14[0] + uVar2) * 0x18));
            uVar2 = (uVar2 + 1) & 0xff;
        } while (uVar2 < local_18[0]);
    }
}
