/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef struct {
    u8 pad[4];
    u32 flags;
    u8 pad2[0x160 - 8];
    P(void *) list;
} uEffect014;

typedef void VFn10(void);
void uEffect014_vf16(uEffect014 *self)
{
    u32 flags;
    int i;
    void **entry;
    void *obj;

    flags = self->flags;
    if ((flags & 0x2000) == 0 && ((flags & 7) == 2 || (flags & 7) == 1)) {
        self->flags = (flags & 0xfffffff8) | 3;
    }
    for (i = 0; i < *(int *)self->list; i++) {
        entry = (void **)((int)self->list + i * 8 + 4);
        obj = *entry;
        if (obj != 0) {
            flags = *(u32 *)((int)obj + 4) & 7;
            if (flags == 2 || flags == 1) {
                if (flags == 2 || flags == 1) {
                    VCALL(obj, 0x10, VFn10)();
                    *(void **)((int)self->list + i * 8 + 4) = 0;
                }
            } else {
                *(void **)((int)self->list + i * 8 + 4) = 0;
            }
        }
    }
}
