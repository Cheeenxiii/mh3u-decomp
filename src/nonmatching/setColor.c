/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u8 r, g, b, a; } Col;
static __inline void mk(Col *o, u8 r, u8 g, u8 b, u8 a) { o->r = r; o->g = g; o->b = b; o->a = a; }
extern void *func_00a2dd50(void *self, int id, int f);
extern void *func_003e522c(void *o, int k);
extern void uDrawIDGUI_setDrawID(void *o, Col *c, int i);
void setColor(void *self, u32 c)
{
    void *o = func_003e522c(func_00a2dd50(self, 0x5b, 1), 0xb);
    if (o) {
        Col col;
        col.r = c >> 24;
        { u8 g = c >> 16; u8 b = c >> 8; u8 a = 0xff; col.g = g; col.b = b; col.a = a; }
        uDrawIDGUI_setDrawID(o, &col, 0);
        uDrawIDGUI_setDrawID(o, &col, 1);
        uDrawIDGUI_setDrawID(o, &col, 2);
        uDrawIDGUI_setDrawID(o, &col, 3);
    }
}
