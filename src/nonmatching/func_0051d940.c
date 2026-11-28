/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setID */
#include "types.h"
#include "game/uDrawIDGUI.h"

extern void *func_0057ab4c(u32 param_3);
extern s32 func_0057abe8(u32 param);
extern void uDrawIDGUI_drawGlyph(uDrawIDGUI *self, u32 a, s32 b, u32 c);
extern void uDrawIDGUI_setColor(s32 param_2, void *vec);

void func_0051d940(uDrawIDGUI *self, s32 param_2, u32 param_3)
{
    u8 *p;
    s32 v;
    u8 *q;
    float local[4];

    p = (u8 *)func_0057ab4c(param_3);
    if (self != 0 && p != 0) {
        v = func_0057abe8(p[5]);
        uDrawIDGUI_drawGlyph(self, p[4], v, p[2]);
        if (param_2 != 0 && (p[2] & 4) != 0) {
            q = (u8 *)&local[0];
            *(u32 *)(q + 0) = 0;
            *(u32 *)(q + 4) = 0;
            *(u32 *)(q + 8) = 0;
            *(u32 *)(q + 12) = 0;
            uDrawIDGUI_setColor(param_2, local);
        }
    }
}
