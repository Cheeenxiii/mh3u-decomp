/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uShell018.h"

extern u32 *DAT_009e7514;
extern s32 FUN_00166578(u32, s32);
extern void FUN_00166c10(u32, s32, s32);
extern void FUN_00167618(u32, s32);

/* vf16 */
void uShell018_vf16(uShell018 *this, u32 param_1, s32 param_2)
{
    u32 *pDat;
    s32 iVar2;
    u32 uVar3;

    pDat = DAT_009e7514;
    if (*(s32 *)((u8 *)this + 0x430) != -1) {
        iVar2 = FUN_00166578(*pDat, *(s32 *)((u8 *)this + 0x430));
        if (iVar2 != 0) {
            if (((*(u32 *)(iVar2 + 0x1e0)) & 0xffff) == 0) {
                FUN_00166c10(*pDat, *(s32 *)((u8 *)this + 0x430), param_2);
            } else {
                FUN_00167618(*pDat, *(s32 *)((u8 *)this + 0x430));
            }
        }
        *(s32 *)((u8 *)this + 0x430) = -1;
    }
    uVar3 = *(u32 *)((u8 *)this + 0x4);
    if (((uVar3 & 0x2000) == 0) && (((uVar3 & 7) == 2) || ((uVar3 & 7) == 1))) {
        *(u32 *)((u8 *)this + 0x4) = (uVar3 & 0xfffffff8) | 3;
    }
}
