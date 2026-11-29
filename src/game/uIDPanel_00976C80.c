#include "game/uIDPanel.h"
#include "ptr.h"

u32 uIDPanel_vf68(uIDPanel *this)
{
    u16 *p;
    u16 value;

    p = (u16 *)((u8 *)this + 0x200);
    value = p[0x45] + 1;
    p[0x45] = value;
    if (value >= 0x1000) {
        p[0x45] = 0xFFF;
        LD(u32, this, 0x284) |= 8;
    }
    if (func_0051d214() == 0) {
        LD(u32, this, 0x280) = 5;
    }
    return 0;
}
