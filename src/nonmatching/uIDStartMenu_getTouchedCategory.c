// categories: touch released on the entry it was pressed on (+0x298) -> that entry, else -1
#include "types.h"

s32 func_0051ca28(void);
s32 func_0051d214(void);
void func_0051cae8(s32 *pos);
s32 cGUIInst_hitTest(u8 *unit, f32 *rect, s32 a, f32 scale);
u8 *func_00a2dd50(u8 *unit, s32 id, s32 a);

s32 uIDStartMenu_getTouchedCategory(u8 *self) {
    static const u16 offs[] = {0xE4, 0xE8, 0xEC, 0xF0};
    s32 pos[2];
    f32 rect[4];
    s32 i, hit;
    if (func_0051ca28() || *(s32 *)(self + 0x298) < 0 || func_0051d214())
        return -1;
    func_0051cae8(pos);
    for (i = 0; i < 4; i++) {
        u8 *u = *(u8 **)(self + 0x17000 + offs[i]);
        if (i == 3 && u == NULL)
            continue;
        rect[0] = (f32)pos[0];
        rect[1] = (f32)pos[1];
        rect[2] = 0.0f;
        rect[3] = 0.0f;
        hit = cGUIInst_hitTest(u, rect, 0, 1.0f);
        func_00a2dd50(*(u8 **)(self + 0x17000 + offs[i]), 0x17, 1);
        if (hit != -1 && *(s32 *)(self + 0x298) == i) {
            *(s32 *)(self + 0x298) = -1;
            return i;
        }
    }
    return -1;
}
