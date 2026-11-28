/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uShell023.h"

/* name: updateShellState */
void uShell023_vf16(uShell023 *this)
{
    u32 flags;
    u32 *object;

    flags = *(u32 *)((u8 *)this + 4);
    if ((flags & 0x2000) == 0 &&
        ((flags & 7) == 2 || (flags & 7) == 1)) {
        *(u32 *)((u8 *)this + 4) = (flags & 0xfffffff8) | 3;
    }

    object = **(u32 ***)((u8 *)this + 0x470);
    if (object != NULL) {
        u32 state = object[1] & 7;

        if (state == 2 || state == 1) {
            if (state == 2 || state == 1) {
                ((void (*)(u32 *))((u32 **)object)[0][0x10])(object);
                **(u32 ***)((u8 *)this + 0x470) = NULL;
            }
        }
        else {
            **(u32 ***)((u8 *)this + 0x470) = NULL;
        }
    }
}
