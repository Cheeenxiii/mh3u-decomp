/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: reserve */

typedef struct {
    s32 value;
    u32 flags;
} ReserveEntry;

typedef struct {
    u8 pad0[0x100];
    s32 capacity;
    s32 count;
    ReserveEntry *entries;
} ReserveData;

s32 rGUI_copyMemory(s32, s32, s32);
s32 rGUI_zeroMemory(s32, s32);
extern s32 data_00d69b08;

s32 reserve(ReserveData *self, s32 value) {
    s32 newCapacity;
    s32 newSize;
    s32 newEntries;

    if (self->count >= self->capacity) {
        newCapacity = self->capacity * 2;
        newSize = newCapacity * 8;
        newEntries = (*(s32 (**)(void **, s32, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x18))) + 0x20))((*(void ***)((u8 *)(&data_00d69b08) + 0x18)), newSize, 0x10);
        rGUI_zeroMemory(newEntries, newSize);
        rGUI_copyMemory(newEntries, (s32)self->entries, self->capacity * 8);
        (*(s32 (**)(void **, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x18))) + 0x2C))((*(void ***)((u8 *)(&data_00d69b08) + 0x18)), (s32)self->entries);
        self->capacity = newCapacity;
        self->entries = (ReserveEntry *)newEntries;
    }

    self->entries[self->count].value = value;
    self->entries[self->count].flags &= 0x7fffffff;
    self->count++;
    return self->count - 1;
}
