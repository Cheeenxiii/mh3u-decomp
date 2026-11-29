#include "types.h"
typedef struct E { s32 id; u8 pad[3]; u8 f7; u32 f8; } E;
typedef struct S { u8 pad[0x18]; E e[0x40]; } S;
static __inline E *find(S *self, s32 id) { u8 i; for (i = 0; i < 0x40; i++) { E *e = &self->e[i]; if (e->f7 != 0 && e->id == id) return e; } return 0; }
s32 isEntryRegistered(S *self, s32 id, u32 lv) {
    E *e = find(self, id);
    if (e == 0) return 0;
    if (lv <= e->f7) return 1;
    return 0;
}
