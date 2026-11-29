/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect014.h"

typedef struct uEffect014Entry uEffect014Entry;

typedef void (*uEffect014EntryVirtual)(uEffect014Entry *entry);

struct uEffect014Entry {
    uEffect014EntryVirtual *vtable;
    u32 flags;
};

typedef struct {
    s32 count;
    uEffect014Entry *entries[1];
} uEffect014EntryList;

void uEffect014_vf16(uEffect014 *this)
{
    u32 flags;
    s32 i;
    uEffect014Entry *entry;
    u32 entryFlags;

    flags = *(u32 *)((u8 *)this + 4);
    if ((flags & 0x2000) == 0 &&
        ((flags & 7) == 2 || (flags & 7) == 1)) {
        *(u32 *)((u8 *)this + 4) = (flags & 0xfffffff8) | 3;
    }

    for (i = 0;
         i < (*(uEffect014EntryList **)((u8 *)this + 0x160))->count;
         i++) {
        entry = (*(uEffect014EntryList **)((u8 *)this + 0x160))->entries[i];
        if (entry != 0) {
            entryFlags = entry->flags & 7;
            if (entryFlags == 2 || entryFlags == 1) {
                if (entryFlags == 2 || entryFlags == 1) {
                    entry->vtable[0x10](entry);
                    (*(uEffect014EntryList **)((u8 *)this + 0x160))->entries[i] = 0;
                }
            } else {
                (*(uEffect014EntryList **)((u8 *)this + 0x160))->entries[i] = 0;
            }
        }
    }
}
