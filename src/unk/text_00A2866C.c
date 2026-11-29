#include "types.h"
typedef struct E { u16 id; u8 pad[98]; } E;
typedef struct S { u8 pad[0x64]; u32 n; E *arr; u8 pad2[0x90 - 0x6c]; u16 *map; u16 mapN; } S;
E *findEntryById_00a2866c(S *self, u32 id)
{
    u32 i;
    if (self->map) {
        u16 ix;
        if (id >= self->mapN) return 0;
        ix = self->map[id];
        if (ix == 0xffff) return 0;
        return &self->arr[ix];
    }
    for (i = 0; i < self->n; i++) {
        if (self->arr[i].id == id) return &self->arr[i];
    }
    return 0;
}
