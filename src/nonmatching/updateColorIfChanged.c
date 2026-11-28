/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setPosition */
#include "types.h"

void updateColorIfChanged(void *self, void *other)
{
    f32 *a = (f32 *)((u8 *)self + 0x98);
    f32 *b = (f32 *)other;
    u32 *flags;

    if (a[0] == b[0] && a[1] == b[1] && a[2] == b[2] && a[3] == b[3])
        return;

    a[0] = b[0];
    a[1] = b[1];
    a[2] = b[2];
    a[3] = b[3];

    flags = (u32 *)((u8 *)self + 0x68);
    *flags |= 0x20000;
}
