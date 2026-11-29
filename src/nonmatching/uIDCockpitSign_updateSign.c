/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef struct { u32 r:8; u32 g:8; u32 b:8; u32 a:8; } Col;
typedef struct { u8 pad[0x78]; u16 f78; } Item;
typedef struct { u8 f0; u8 pad1[3]; P(Item) f4; P(void) f8; P(void) fc; u8 f10; u8 pad11[3]; } Slot;
typedef struct { u8 pad[0xdc]; u16 fdc; u8 pad_de[0x102 - 0xde]; u8 f102; u8 pad103[0x1fc - 0x103]; u32 f1fc; u32 f200; } Sign;
typedef struct { u8 pad[0x10]; u8 f10; u8 pad11[7]; } Entry;
typedef struct { u8 pad[8]; Entry e[4]; } Mgr;
typedef struct {
    u8 pad[0x15c];
    s32 f15c;
    u8 pad160[0x404 - 0x160];
    Slot slot[4];
    u8 pad454[0x464 - 0x454];
    P(Sign) f464;
} Self;

extern P(void) data_00c406a0;
Mgr *func_00525160(void *g);
f32 func_0051c704(void *o, Sign *sg, Entry *e, s32 k, u16 ang, Col c, s32 one, f32 scale);
void setFlags_00535d70(Self *self, Item *it, s32 on);
void func_00535c80(Self *self, void *o, s32 on);
void uIDCockpitItem_setId(void *o, s32 a, s32 b);

static Col mk(u32 r, u32 g, u32 b, u32 a) {
    Col c;
    c.r = r; c.g = g; c.b = b; c.a = a;
    return c;
}

static void body(s32 one, Sign *sg, Entry *e, Slot *s, Self *self, f32 sc) {
        s32 k;
        Col c;
        s32 on;
        if (!s || !sg || !e) return;
        if (sg->f102 == 1) {
            k = 1;
            self->f15c = 0x20000;
        } else {
            self->f15c = 0xb000;
            if (sg->f200 & 0x10) k = 2; else k = 1;
        }
        if (!e->f10) c = mk(0x53, 0xe3, 0x7e, 0xff);
        else c = mk(0xe0, 0x69, 0xff, 0xff);
        on = func_0051c704(s->fc, sg, e, 0xe, (u16)(0x10000 - sg->fdc), c, one, sc) != 0.0f;
        if (s->f4) s->f4->f78 = k;
        s->f0 = 5;
        s->f10 = 1;
        setFlags_00535d70(self, s->f4, 1);
        func_00535c80(self, s->fc, on);
}

static __inline void rel(Self *self, Slot *s) {
    if (s && s->f10) {
        if (s->f4) setFlags_00535d70(self, s->f4, 0);
        if (s->f8) uIDCockpitItem_setId(s->f8, 0, 0);
        s->f0 = 0;
        s->f10 = 0;
    }
}

void uIDCockpitSign_updateSign(Self *self) {
    Sign *sg = self->f464;
    Mgr *m = func_00525160(data_00c406a0);
    s32 n = ((u8 *)m)[0x69];
    Entry *e = m->e;
    u32 i = 0;
    for (; n > 0; n--, e++) {
        Slot *s;
        if (sg->f1fc & 0x80) continue;
        if (i >= 4) continue;
        s = &self->slot[i];
        i++;
        body(1, sg, e, s, self, 18.0f);
    }
    for (; i < 4; i++) rel(self, &self->slot[i]);
}
