typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef unsigned short u16;
typedef struct { u8 f0; u8 pad[0x1b]; u16 f1c; } PSub;
typedef struct { void *vt; u32 fl; u8 pad[0xd60 - 8]; PSub s; } Pl;
typedef struct { u8 pad[0x14]; Pl *pl[0x20]; } Mgr;
typedef struct { u8 f0; u8 pad[0x15]; u16 f16; u8 pad2[0x54 - 0x18]; } Ent;
typedef struct { u8 pad[0x1444]; Ent e[0x80]; } Self;
extern Mgr *data_00c1bff8;
static __inline s32 alive(Pl *o) { return (o->fl & 7) == 2 || (o->fl & 7) == 1; }
static __inline Pl *get(Mgr *m, u32 i)
{
    Pl *e = m->pl[i];
    if (e && !alive(e)) m->pl[i] = 0;
    return m->pl[i];
}
static __inline s32 is(PSub *s, u32 id) { u32 k; if (s->f0 == 0) return 0; k = s->f1c; return k == id; }
s32 findPlayerById(Self *self, u32 id, Pl **pp, Ent **pe)
{
    u16 i;
    if (pp) *pp = 0;
    if (pe) *pe = 0;
    if (pp) {
        Mgr *m = data_00c1bff8;
        for (i = 0; i < 0x20; i++) {
            Pl *p = get(m, i);
            if (p && is(&p->s, id)) {
                *pp = p;
                return 1;
            }
        }
    }
    if (pe) {
        Ent *e = self->e;
        for (i = 0; i < 0x80; i++, e++) {
            if (e->f0 && e->f16 == id) {
                *pe = e;
                return 2;
            }
        }
    }
    return 0;
}
