/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect2D.h"

extern void *DAT_009a34a8;
extern void *DAT_009a34ac;

extern void *FUN_00105828(void *);
extern void FUN_0097e030(void *);
extern void FUN_0057a154(void *);
extern void uCoord_dtor_0068620c(void *);

void uEffect2D_dtor_009a33d4(uEffect2D *this)
{
    u8 *p = (u8 *)this;

    *(void **)this = DAT_009a34a8;

    if (*(void **)(p + 0x120) != 0) {
        void *piVar1 = FUN_00105828(DAT_009a34ac);

        (**(void (**)(void *, void *))((u8 *)*(void ***)piVar1 + 0x2c))(
            piVar1, *(void **)(p + 0x120));
        *(void **)(p + 0x120) = 0;
    }

    *(u16 *)(p + 0x11A) = 0;
    *(u16 *)(p + 0x118) = *(u32 *)(p + 0x118) >> 16;
    *(u32 *)(p + 0x108) = 0;
    *(u32 *)(p + 0x138) &= ~0x10000000u;
    *(u16 *)(p + 0x138) = 0;

    if (*(void **)(p + 0x124) != 0) {
        FUN_0097e030(*(void **)(p + 0x124));
        *(void **)(p + 0x124) = 0;
    }

    if (*(void **)(p + 0x150) != 0) {
        FUN_0057a154(*(void **)(p + 0x150));
        *(void **)(p + 0x150) = 0;
    }

    if (*(void **)(p + 0x154) != 0) {
        FUN_0057a154(*(void **)(p + 0x154));
        *(void **)(p + 0x154) = 0;
    }

    if (*(void **)(p + 0x158) != 0) {
        FUN_0057a154(*(void **)(p + 0x158));
        *(void **)(p + 0x158) = 0;
    }

    if (*(void **)(p + 0x15C) != 0) {
        FUN_0057a154(*(void **)(p + 0x15C));
        *(void **)(p + 0x15C) = 0;
    }

    uCoord_dtor_0068620c(this);
}
