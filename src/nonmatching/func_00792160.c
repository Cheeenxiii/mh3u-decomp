/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setBattleMode */
#include "game/uEnemy.h"

extern void func_0082a878(uEnemy *this, s32 a2, s32 a3, s32 a4);
extern void func_0083cbfc(uEnemy *this);
extern void func_00839968(uEnemy *this);

void func_00792160(uEnemy *this, s32 mode)
{
    u32 *ptr;
    f32 value;

    ptr = (u32 *)((u8 *)this + 0x1800 + 0x248);

    if (mode == 0)
    {
        func_0082a878(this, 3, 6, 0);
        func_0083cbfc(this);
        func_00839968(this);
        value = 10.0f;
    }
    else if (mode == 1)
    {
        func_0082a878(this, 3, 6, 0);
        func_0083cbfc(this);
        func_00839968(this);
        value = 8.0f;
    }
    else if (mode == 2)
    {
        func_0082a878(this, 3, 6, 0);
        func_0083cbfc(this);
        func_00839968(this);
        value = 7.0f;
    }
    else if (mode == 3)
    {
        func_0082a878(this, 3, 6, 0);
        func_0083cbfc(this);
        func_00839968(this);
        value = 10.0f;
    }
    else
    {
        return;
    }

    *(f32 *)(*ptr + 0x268) = value;
}
