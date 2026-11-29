/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uPlayerPreview.h"

extern void *gPlayerPreviewGlobal;
extern s32 func_008edbdc(uPlayerPreview *this);
extern void func_002571e0(void *a, uPlayerPreview *b, s32 c);
extern s32 func_008eb3e4(uPlayerPreview *this, s32 a, f32 b);

/* updatePlayerPreview */
void func_008c5afc(uPlayerPreview *this, f32 s0)
{
    u8 *p;
    s32 r;

    p = (u8 *)this->base.base.mBillboard;
    if (p[0xae9] == 0) {
        r = func_008edbdc(this);
        if (r == 3 || r == 2 || r == 4) {
            p = (u8 *)this->base.base.mBillboard;
            p[0xae9] = 1;
        } else if (r == 0 || r == 1 || r == 5) {
            p = (u8 *)this->base.base.mBillboard;
            p[0xae9] = 1;
            func_002571e0(gPlayerPreviewGlobal, this, 0);
        }
    }

    p = (u8 *)this->base.base.mBillboard;
    if (p[0xaea] == 0 && p[0xae9] == 0) {
        if (s0 > 1.0f) {
            if (func_008eb3e4(this, 0, s0) != 0) {
                p = (u8 *)this->base.base.mBillboard;
                p[0xaea] = 1;
                func_002571e0(gPlayerPreviewGlobal, this, 0);
                return;
            }
        }
    }
}
