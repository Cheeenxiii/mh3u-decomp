/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
#include "game/uEffect040.h"

void uEffect040_vf16(uEffect040 *this)
{
    u32 *flags;
    u32 value;
    void **root;
    void **slot;
    int count;
    int i;
    void **obj;
    u32 type;

    flags = (u32 *)((u8 *)this + 0x004);
    value = *flags;
    if (!(value & 0x2000) && (((value & 7) == 2) || ((value & 7) == 1))) {
        *flags = (value & ~7u) | 3u;
    }

    root = LDP(void *, this, 0x228);

    slot = (void **)((u8 *)root + 0x14c);
    obj = *slot;
    if (obj != 0) {
        type = ((u32 *)obj)[1] & 7;
        if (type == 2 || type == 1) {
            if (type == 2 || type == 1) {
                ((void (*)(void *))((void **)*obj)[0x10])(obj);
                *slot = 0;
            }
        } else {
            *slot = 0;
        }
    }

    count = *(int *)root;
    if (count > 0) {
        for (i = 0; i < count; i++) {
            slot = (void **)((u8 *)root + 0x10 + i * 0x28);
            obj = *slot;
            if (obj != 0) {
                type = ((u32 *)obj)[1] & 7;
                if (type == 2 || type == 1) {
                    if (type == 2 || type == 1) {
                        ((void (*)(void *))((void **)*obj)[0x10])(obj);
                        *slot = 0;
                    }
                } else {
                    *slot = 0;
                }
            }
        }
    }
}
