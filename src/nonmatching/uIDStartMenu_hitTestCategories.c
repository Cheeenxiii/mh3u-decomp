// categories: entry under the touch point (-1 none)
#include "types.h"

s32 func_0051ca28(void);
void func_0051cae8(s32 *pos);
s32 cGUIInst_hitTest(u8 *unit, f32 *rect, s32 a, f32 scale);

s32 uIDStartMenu_hitTestCategories(u8 *self) {
    static const u16 offs[] = {0xE4, 0xE8, 0xEC, 0xF0};
    s32 pos[2];
    f32 rect[4];
    s32 i;
    if (!func_0051ca28())
        return -1;
    func_0051cae8(pos);
    for (i = 0; i < 5; i++) {
        u8 *u;
        if (i == 4)
            continue;
        u = *(u8 **)(self + 0x17000 + offs[i]);
        if (i == 3 && u == NULL)
            continue;
        rect[0] = (f32)pos[0];
        rect[1] = (f32)pos[1];
        rect[2] = 0.0f;
        rect[3] = 0.0f;
        if (cGUIInst_hitTest(u, rect, 0, 1.0f) != -1)
            return i;
    }
    return -1;
}
