/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0xac];
    u32 *unkAC;
    u32 *unkB0;
} cGUIObjRoot;

void cGUIObjRoot_vf21(cGUIObjRoot *self)
{
    u32 i;
    u32 count;

    count = self->unkAC[1] & 0xffff;
    for (i = 0; i < count; i++) {
        u32 *obj = (u32 *)self->unkB0[i];
        u32 *vt = (u32 *)obj[0];
        void (*fn)(void) = (void (*)(void))vt[0x24 / 4];
        fn();
        count = self->unkAC[1] & 0xffff;
    }
}
