/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect013.h"

void uEffect013_vf16(uEffect013 *self)
{
    u32 uVar1;
    s32 i;
    s32 *piVar2;
    s32 iVar4;
    u32 *arr;

    uVar1 = self->base.base.mUnitParam; /* placeholder */
    /* flags at offset 0x04 */
    {
        u32 *flags = (u32 *)((u8 *)self + 0x04);
        uVar1 = *flags;
        if (((uVar1 & 0x2000) == 0) && ((uVar1 & 7) == 2 || (uVar1 & 7) == 1)) {
            *flags = (uVar1 & ~7u) | 3;
        }
    }
    i = 0;
    arr = *(u32 **)((u8 *)self + 0x108);
    if (arr && (s32)arr[0] > 0) {
        do {
            iVar4 = i * 4 + 4;
            piVar2 = *(s32 **)(*(u8 **)((u8 *)self + 0x108) + iVar4);
            if (piVar2 != 0) {
                uVar1 = piVar2[1] & 7;
                if (uVar1 == 2 || uVar1 == 1) {
                    ((void (*)(void *))((*(void ***)piVar2)[0x40 / 4]))(piVar2);
                    *(u32 *)(*(u8 **)((u8 *)self + 0x108) + iVar4) = 0;
                } else {
                    *(u32 *)(*(u8 **)((u8 *)self + 0x108) + iVar4) = 0;
                }
            }
            i = i + 1;
            arr = *(u32 **)((u8 *)self + 0x108);
        } while (i < (s32)arr[0]);
    }
}
