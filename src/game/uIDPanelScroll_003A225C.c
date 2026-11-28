#include "types.h"

void func_0051cae8(u8 *);
s32 uIDPanel_vf67(u8 *);

void uIDPanelScroll_vf67(u8 *arg0) {
    u8 sp0[12];
    u8 *p;

    p = arg0 + 0x2B8;
    func_0051cae8(sp0);
    *(s32 *)p = *(s32 *)sp0;
    *(s32 *)(p + 4) = *(s32 *)(sp0 + 4);
    uIDPanel_vf67(arg0);
}
