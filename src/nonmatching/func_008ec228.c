/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uPlayerTest.h"

u32 func_008ec228(uPlayerTest *this)
{
    s32 iVar1;
    s32 *piVar2;

    iVar1 = func_00a39820(this, 0);
    if (iVar1 == 0) {
        iVar1 = (s32)*(s16 *)((u8 *)this->base.base.mBillboard + 0xAF4);
        piVar2 = (s32 *)(0x008ec2c4 + (u32)*(u8 *)((u8 *)this->base.base.mBillboard + 0xAF2) * 0x1C);
        if (*piVar2 < iVar1) {
            if (iVar1 <= piVar2[1]) {
                return 1;
            }
            if (iVar1 <= piVar2[2]) {
                return 2;
            }
            if (iVar1 <= piVar2[3]) {
                return 3;
            }
            if (iVar1 <= piVar2[4]) {
                return 4;
            }
            if (piVar2[5] < iVar1) {
                return 6;
            }
            return 5;
        }
    }
    return 0;
}
