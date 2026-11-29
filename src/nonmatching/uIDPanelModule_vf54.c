/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDPanelModule.h"

extern void FUN_003a07f4(void *this, s32 value);
extern void FUN_00296084(void *this, s32 value, s32 value2);
extern void FUN_002937d0(void *this, s32 value);
extern void FUN_00526558(void *this, s32 value);
extern void **DAT_003a07ec;

/* name: close */
void uIDPanelModule_vf54(uIDPanelModule *this)
{
    s32 i;
    u8 *base;
    u32 *flags;
    s32 *object;

    FUN_003a07f4(this, 0);

    base = (u8 *)this;
    for (i = 0; i < 6; i++)
    {
        FUN_00296084(base + 0x460 + i * 0x90, 0, 1);

        if (base[0x4b1 + i * 0x90] == 7 ||
            base[0x4b1 + i * 0x90] == 8)
        {
            object = *(s32 **)(base + 0x480 + i * 0x90);
            FUN_002937d0(object ? (void *)*object : 0, 2);
        }
    }

    if (base[0x2e4] != 0)
    {
        FUN_00526558(*DAT_003a07ec, 1);
        base[0x2e4] = 0;
    }

    flags = (u32 *)(base + 4);
    *flags &= 0xFFFFB3FF;
}
