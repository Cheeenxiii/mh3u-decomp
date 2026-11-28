/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uShell004.h"

typedef void (*ShellVirtualMethod)(u32 *);

void uShell004_vf16(uShell004 *this)
{
    u32 flags;
    u32 *handle;
    u32 *object;
    u32 state;

    flags = *(u32 *)((u8 *)this + 0x004);
    if ((flags & 0x2000u) == 0 &&
        ((flags & 7u) == 2 || (flags & 7u) == 1)) {
        *(u32 *)((u8 *)this + 0x004) = (flags & 0xfffffff8u) | 3u;
    }

    handle = *(u32 **)((u8 *)this + 0x460);
    object = *(u32 **)handle;
    if (object != 0) {
        state = object[1] & 7u;
        if (state == 2 || state == 1) {
            if (state == 2 || state == 1) {
                ((ShellVirtualMethod *)object[0])[16](object);
                **(u32 **)((u8 *)this + 0x460) = 0;
            }
        } else {
            *handle = 0;
        }
    }
}
