/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { u32 r:8; u32 g:8; u32 b:8; u32 a:8; } Col;
static __inline void set(Col *c, u8 r, u8 g, u8 b, u8 a) { c->r = r; c->g = g; c->b = b; c->a = a; }
Col getElementColor(void *self, s32 en, s32 sel, s32 c, s32 sp) {
    Col col;
    if (sp) set(&col, 0xf3, 0xd7, 0x3e, 0xff);
    else if (en == 0) set(&col, 0x64, 0x64, 0x64, 0xff);
    else if (c == 0) {
        if (sel == 0) set(&col, 0x87, 0x87, 0x87, 0xff);
        else set(&col, 0xe8, 0xa4, 0xf, 0xff);
    } else {
        if (sel == 0) set(&col, 0xc3, 0xc3, 0xc3, 0xff);
        else set(&col, 0xf0, 0xf0, 0xf0, 0xff);
    }
    return col;
}
