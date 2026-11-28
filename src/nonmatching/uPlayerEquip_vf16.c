/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateEquip */
#include "types.h"

typedef struct {
    u8 pad0[0x30];
    void* unk30;
} uPlayerEquip;

void uPlayerEquip_vf16(uPlayerEquip* self)
{
    void* obj;
    u32 flags;

    obj = self->unk30;
    if (obj != 0) {
        u32 t = *(u32*)((u8*)obj + 4) & 7;
        if (t != 2 && t != 1) {
            self->unk30 = 0;
        } else {
            if (t == 2 || t == 1) {
                void (*fn)(void*) = *(void(**)(void*))(*(u32*)obj + 0x40);
                fn(obj);
                self->unk30 = 0;
            }
        }
    }

    flags = *(u32*)((u8*)self + 4);
    if (((flags & 0x2000) >> 0xd) == 0) {
        u32 t = flags & 7;
        if (t == 2 || t == 1) {
            flags = (flags & ~7) | 3;
            *(u32*)((u8*)self + 4) = flags;
        }
    }
}
