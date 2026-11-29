/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uShell007.h"

/* name: deleteEffects */

typedef struct Shell007Entry {
    void **vtable;
    u32 flags;
} Shell007Entry;

typedef void (*Shell007EntryMethod)(Shell007Entry *);

void uShell007_vf16(uShell007 *this)
{
    u32 i;
    Shell007Entry ***entries =
        (Shell007Entry ***)((u8 *)this + 0x48c);

    for (i = 0; i < 13; i++) {
        u32 offset = i * 4 + 4;
        Shell007Entry *entry =
            *(Shell007Entry **)(*(u8 **)((u8 *)this + 0x48c) + offset);

        if (entry != 0) {
            u32 state = entry->flags & 7;

            if (state == 2 || state == 1) {
                if ((entry->flags & 7) == 2 ||
                    (entry->flags & 7) == 1) {
                    Shell007EntryMethod method =
                        (Shell007EntryMethod)entry->vtable[16];
                    method(entry);
                    (*entries)[i + 1] = 0;
                }
            } else {
                *(Shell007Entry **)(*(u8 **)((u8 *)this + 0x48c) + offset) = 0;
            }
        }
    }

    {
        u32 flags = *(u32 *)((u8 *)this + 4);

        if (((flags & 0x2000) >> 13) == 0 &&
            ((flags & 7) == 2 || (flags & 7) == 1)) {
            *(u32 *)((u8 *)this + 4) = (flags & 0xfffffff8) | 3;
        }
    }
}
