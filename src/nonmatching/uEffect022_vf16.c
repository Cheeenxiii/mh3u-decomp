/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
    u8 pad8[0xb8 - 8];
    void *ptr;
} Obj;

void uEffect022_vf16(Obj *obj)
{
    u32 f;
    void *p;
    u32 g;

    f = obj->flags;
    if ((f & 0x2000) >> 0xd)
        return;
    if ((f & 7) != 2 && (f & 7) != 1)
        return;
    obj->flags = (f & ~7) | 3;

    p = obj->ptr;
    g = *(u32 *)((u8 *)p + 4);
    if (g != 0) {
        u32 h = *(u32 *)((u8 *)g + 4);
        if ((h & 7) != 2 && (h & 7) != 1) {
            *(u32 *)((u8 *)p + 4) = 0;
        } else {
            ((void (*)(void))*(u32 *)(*(u32 *)g + 0x40))();
            *(u32 *)((u8 *)obj->ptr + 4) = 0;
        }
    }
}
