/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uEffect020_vf16(void *self)
{
    u32 *p;
    u32 *q;
    u32 i;
    u32 n;
    u32 v;
    u32 *obj;

    v = *(u32 *)((u8 *)self + 4);
    if (v & 0x2000)
        return;
    if ((v & 7) != 2 && (v & 7) != 1)
        return;
    v = (v & ~7) | 3;
    *(u32 *)((u8 *)self + 4) = v;

    p = *(u32 **)((u8 *)self + 0xd0);
    n = *p;
    i = 0;
    if (n > 0)
    {
        do
        {
            q = *(u32 **)((u8 *)self + 0xd0);
            obj = *(u32 **)((u8 *)q + (i * 4 + 4));
            if (obj != 0)
            {
                v = *(u32 *)((u8 *)obj + 4);
                if ((v & 7) == 2 || (v & 7) == 1)
                {
                    obj = *(u32 **)obj;
                    (*(void (**)(void))obj)();
                    q = *(u32 **)((u8 *)self + 0xd0);
                    *(u32 *)((u8 *)q + (i * 4 + 4)) = 0;
                }
                else
                {
                    *(u32 *)((u8 *)q + (i * 4 + 4)) = 0;
                }
            }
            p = *(u32 **)((u8 *)self + 0xd0);
            i++;
            n = *p;
        } while (n > (s32)i);
    }
}
