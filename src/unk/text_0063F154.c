#include "types.h"
typedef struct E { s32 id; u8 p[3]; u8 used; s32 f8; } E;
typedef struct Self { u8 pad[0x18]; E e[12]; } Self;


E *findEntryById_0063f154(Self *self, s32 id)
{
    u8 i;
    for (i = 0; i < 64; i++) {
        E *e = &self->e[i];
        if (e->used && e->id == id) return e;
    }
    return 0;
}
