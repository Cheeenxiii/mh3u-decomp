#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef unsigned short u16;
typedef struct { u32 a, b; } Cell;
typedef struct { u8 pad[0x68]; u16 w; u16 p6a; u16 h; u8 pad2[0x84 - 0x6e]; P(Cell) cells; } Map;
typedef struct { u8 pad[0xc]; u16 idx[0x26]; } Ent;
typedef struct { u8 b[0x20]; } Item;
typedef struct { u8 pad[0x68]; P(Map) map; P(Ent) ents; s32 f70; P(Item) items; } Self;
extern s32 func_00328d70(Map *, Cell *, s32);
static __inline Cell *cell(Map *m, s32 x, s32 y)
{
    if (x < m->w && y < m->h) return &m->cells[y * m->w + x];
    return 0;
}
Item *func_004583d0(Self *self, s32 x, s32 y, s32 k)
{
    s32 i = func_00328d70(self->map, cell(self->map, x, y), 0);
    u16 id = self->ents[i].idx[k];
    return &self->items[id];
}
