/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect013_Mahi.h"

void uEffect013_Mahi_vf16(uEffect013_Mahi *this)
{
    u32 uVar1;
    int *piVar2;
    int *p;

    uVar1 = *(u32 *)((u8 *)this + 4);
    if (((uVar1 & 0x2000) == 0) && (((uVar1 & 7) == 2) || ((uVar1 & 7) == 1))) {
        *(u32 *)((u8 *)this + 4) = (uVar1 & 0xfffffff8) | 3;
    }

    p = *(int **)((u8 *)this + 0xf0);
    piVar2 = *(int **)((u8 *)p + 4);
    if (piVar2 != (int *)0) {
        uVar1 = (u32)piVar2[1] & 7;
        if (uVar1 == 2 || uVar1 == 1) {
            if (uVar1 == 2 || uVar1 == 1) {
                ((void (*)(void))(*(void **)((u8 *)*piVar2 + 0x40)))();
                *(int **)((u8 *)p + 4) = (int *)0;
            }
        } else {
            *(int **)((u8 *)p + 4) = (int *)0;
        }
    }

    p = *(int **)((u8 *)this + 0xf0);
    piVar2 = *(int **)((u8 *)p + 8);
    if (piVar2 != (int *)0) {
        uVar1 = (u32)piVar2[1] & 7;
        if (uVar1 == 2 || uVar1 == 1) {
            if (uVar1 == 2 || uVar1 == 1) {
                ((void (*)(void))(*(void **)((u8 *)*piVar2 + 0x40)))();
                *(int **)((u8 *)p + 8) = (int *)0;
            }
        } else {
            *(int **)((u8 *)p + 8) = (int *)0;
        }
    }
}
