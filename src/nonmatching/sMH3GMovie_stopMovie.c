/* Not matching yet: equivalent code, a few instructions differ. */
/* name: stopMovie */
#include "types.h"
#include "game/sMH3GMovie.h"

extern u32 *DAT_0019337c;
extern u32 *DAT_00193380;

extern void FUN_008686f8(u32);
extern void FUN_00868748(u32);
extern void FUN_0097e030(u32);

u32 sMH3GMovie_stopMovie(sMH3GMovie *this)
{
    u32 *piVar1;
    u32 uVar2;

    DAT_0019337c[6] = DAT_0019337c[6] & 0xffffffdf;
    if (*(u32 *)((u8 *)this + 0x18) != 0) {
        FUN_008686f8(*(u32 *)((u8 *)this + 0x18) + 0x30);
        *DAT_00193380 = *DAT_00193380 & 0xfffffffe;
        if (*(u32 *)((u8 *)this + 0x18) != 0) {
            FUN_00868748(*(u32 *)((u8 *)this + 0x18) + 0x30);
            piVar1 = *(u32 **)((u8 *)this + 0x18);
            if (piVar1 != 0) {
                uVar2 = piVar1[1] & 7;
                if (uVar2 == 2 || uVar2 == 1) {
                    (**(void (**)(void))(*piVar1 + 0x40))();
                    *(u32 *)((u8 *)this + 0x18) = 0;
                } else {
                    *(u32 *)((u8 *)this + 0x18) = 0;
                }
            }
        }
        if (*(u32 *)((u8 *)this + 0x14) != 0) {
            FUN_0097e030(*(u32 *)((u8 *)this + 0x14));
            *(u32 *)((u8 *)this + 0x14) = 0;
        }
    }
    return 1;
}
