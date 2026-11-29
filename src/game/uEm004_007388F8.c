typedef unsigned char u8; typedef int s32; typedef unsigned short u16; typedef unsigned int u32;
typedef struct { u8 pad[8]; u16 t[8]; } Sub;
typedef struct { u8 pad[0x1e70]; Sub sub; } Self;
u16 uEm004_getStaminaTbl(Self *self, u32 i) { u16 r = 0; Sub *s = &self->sub; switch (i) {
    case 0: r = s->t[0]; break;
    case 1: r = s->t[1]; break;
    case 2: r = s->t[2]; break;
    case 3: r = s->t[3]; break;
    case 4: r = s->t[4]; break;
    case 5: r = s->t[5]; break;
    case 6: r = s->t[6]; break;
    case 7: r = s->t[7]; break;
    } return r; }
