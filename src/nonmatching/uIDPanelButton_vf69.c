/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a17264();
s32 uIDPanel_vf69(void **);
extern u8 *data_00c1bcb0;

void uIDPanelButton_vf69(void **arg0) {
    s32 sp0;
    s32 sp4;

    if (func_00a17264() == 0) {
        sp0 = (s32) (*(u16 *)((u8 *)(data_00c1bcb0) + 0x100));
        sp4 = (s32) (*(u16 *)((u8 *)(data_00c1bcb0) + 0x102));
        (*(s32 (**)(void **, s32 *))((u8 *)(*arg0) + 0x144))(arg0, &sp0);
    }
    uIDPanel_vf69(arg0);
}
