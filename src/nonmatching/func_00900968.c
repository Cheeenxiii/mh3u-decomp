/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uPlayer.h"

/* name: updatePlayer */
void func_00900968(uPlayer *this, void *arg)
{
    void *p;
    u8 *q;
    void **r4;
    s32 r2;
    s16 s;
    u16 h;

    p = arg;
    if (func_00a39894(this) == 0) {
        return;
    }
    r4 = (void **)((char *)this + 0xd5c);
    q = (u8 *)*r4;
    if (q[0xe7d] != (u8)((char *)p + 0x80)) {
        return;
    }
    q[0xe7e] = 1;
    {
        void *base = (void *)((char *)*r4 + 0xe00);
        h = *(u16 *)((char *)base + 0x78);
        r2 = uPlayerTest_getJointIndex(this, h);
    }
    {
        void *base = (void *)((char *)*r4 + 0xe00);
        s = *(s16 *)((char *)base + 0x7a);
        if (r2 < s) {
            return;
        }
        r2 = -s;
        h = *(u16 *)((char *)base + 0x78);
    }
    func_008d5810(this, h, (s16)r2);
}
