/* Not matching yet: equivalent code, a few instructions differ. */
/* name: hidePipes */
#include "types.h"
#include "game/uIDCockpitPipe.h"

void uIDCockpitPipe_hidePipes(uIDCockpitPipe *this)
{
    s32 i;
    u8 *p;

    for (i = 0; i < 5; i++) {
        p = (u8 *)this + i * 0x28;
        if (*(u8 *)(p + 0x220) == 0) {
            uDrawIDGUI_setVisible(*(void **)(p + 0x204), 0);
            uDrawIDGUI_setVisible(*(void **)(p + 0x208), 0);
            uDrawIDGUI_setVisible(*(void **)(p + 0x20c), 0);
            *(u32 *)(*(u32 *)(p + 0x1fc) + 0x70) &= ~1;
        } else {
            *(u32 *)(*(u32 *)(p + 0x1fc) + 0x70) |= 1;
            uDrawIDGUI_setVisible(*(void **)(p + 0x204), *(s32 *)(p + 0x214) != 0);
            uDrawIDGUI_setVisible(*(void **)(p + 0x208), 0);
            uDrawIDGUI_setVisible(*(void **)(p + 0x20c), 0);
            uIDCockpitItem_setId(*(void **)(p + 0x210), 7, 0);
            (*(void (**)(void))(*(u32 *)(*(u32 *)(p + 0x1fc)) + 0x5c))();
        }
    }
    *(u32 *)(*(u32 *)((u8 *)this + 0x2c4) + 0x70) &= ~1;
}
