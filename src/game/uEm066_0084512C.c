#include "ptr.h"
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef unsigned short u16;
typedef struct { u8 f0; u8 pad[0x3b]; u8 f3c; u8 f3d; u8 f3e; u8 f3f; u16 h40; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } Pl;
typedef struct { u8 pad[3]; u8 f3; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } Self;
typedef struct { u8 pad[0x18]; s32 n; } G;
extern P(G) data_00c40738;
extern P(void) data_00c1bff8;
extern Pl *func_008959c0(G *, s32);
extern s32 func_005c0700(void *, u32);
extern s32 uEm066_isSameArea(Self *, D *);
s32 func_0084512c(Self *self, s32 mode, s32 idx)
{
    Pl *pl; G *g = data_00c40738; s32 n;
    D *d;
    P **pp;

    n = g->n; if (idx >= n) return 0;
    pl = func_008959c0(g, idx);
    if (pl == 0) return 0;
    d = pl->d;
    if (d == 0 || d->f0 == 0) return 0;
    if (func_005c0700(data_00c1bff8, d->f3c)) return 0;
    if (uEm066_isSameArea(self, d) == 0) return 0;
    pp = &self->p;
    switch (mode) {
    case 0:
        switch (d->f3e) {
        case 7:
            switch (d->h40) {
            case 0: case 1: case 7: case 8:
                return 1;
            }
            break;
        case 6:
            if ((*pp)->f3 == 4 && d->h40 == 0x2a) return 1;
            break;
        }
        break;
    case 1:
        switch (d->f3e) {
        case 7:
            switch (d->h40) {
            case 0: case 2: case 5: case 6: case 7: case 9: case 10: case 12:
                return 1;
            }
            break;
        case 6:
            if ((*pp)->f3 == 4 && d->h40 == 0x2a) return 1;
            break;
        }
        break;
    case 2:
        switch (d->f3e) {
        case 7: return 0;
        case 6: return 0;
        }
        break;
    }
    return 0;
}
