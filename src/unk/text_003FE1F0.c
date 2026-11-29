typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { u32 r:8; u32 g:8; u32 b:8; u32 a:8; } Col;
typedef struct { u8 pad[0x3c]; u32 lo:12; u32 mode:4; u32 hi:16; } P;
void updateColorFade(Col *o, P *p, Col *c, f32 t) {
    if (p->mode != 0) {
        s32 k = (s32)(t * 256.0f);
        switch (p->mode) {
        case 1: case 3: case 5:
            c->a = (c->a * k) >> 8;
            break;
        case 2: case 4: case 6:
            c->r = (c->r * k) >> 8;
            c->g = (c->g * k) >> 8;
            c->b = (c->b * k) >> 8;
            break;
        }
    }
    *o = *c;
}
