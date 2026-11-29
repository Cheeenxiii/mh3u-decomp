/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uEm066.h"

/* updateEm066 */
void func_006ebc50(uEm066 *this, s32 param_2)
{
    u8 *p = *(u8 **)((u8 *)this + 0x1A48);
    if (p[5] == 0) {
        p[5] = 1;
        func_0082fe88(this, 0);
    }
    if (p[5] == 1) {
        if (param_2 == 0) {
            uEm066_addDamage(this, 0x4000);
        } else {
            uEm066_addDamage(this, 0xFFFFC000);
        }
        if (func_0083cbf4(this) != 0) {
            func_0082d1cc(this);
            return;
        }
        if (param_2 == 0) {
            func_00828828(this, 0x1C, 0, 4);
            func_00844a38(this, 0, 9);
        } else {
            func_00828828(this, 0x1D, 0, 4);
            func_00844a38(this, 0, 7);
        }
    }
}
