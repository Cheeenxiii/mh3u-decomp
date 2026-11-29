#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct Item Item;
struct Item { P(void) vt; u8 pad[0xe0]; s32 fe4; };
typedef struct { s32 x, y; } Pt;
typedef struct { s32 ref; u32 len; char s[4]; } Str;
typedef struct { u8 pad[0x440]; P(Item) it; } Self;
typedef struct { u8 pad[0x440]; P(Item) it[0x1c]; } Arr;
extern P(void) data_00c406a0;
extern const char data_00b11698[];
extern void func_005244ec(void *, Item *, s32, s32, f32, f32, Pt *, s32, s32);
extern void func_0097d2e4(Item *, f32);
extern void func_0097d2c0(Item *, f32);
extern void func_00323098(Item *, const char *, u32);
static __inline Pt *mk(Pt *p, s32 x, s32 y) { p->x = x; p->y = y; return p; }
static __inline Self *at(Self *self, u32 i) { return (Self *)((u32 *)self + i); }
#define place(IT, FX, FY) { Pt pt; s32 px = 0xe; s32 py = px; func_005244ec(data_00c406a0, IT, 2, 1, FX, FY, mk(&pt, px, py), 1, 0); }
void func_00436af8(Self *self, Str **text, u32 i) {
    Self *w;
    Str *s;
    if (i >= 0x1c) return;
    if (at(self, i)->it == 0) return;
    switch (i) {
    case 0:
        w = at(self, 0);
        place(w->it, 190.0f, 14.0f)
        func_0097d2e4(w->it, 50.0f);
        break;
    case 2:
        w = at(self, 2);
        place(w->it, 200.0f, 28.0f)
        func_0097d2c0(w->it, 37.0f);
        break;
    case 9: case 11:
        place(at(self, i)->it, 76.0f, 14.0f)
        break;
    case 10: case 12:
        place(at(self, i)->it, 36.0f, 14.0f)
        break;
    case 13: case 15:
        place(at(self, i)->it, 140.0f, 14.0f)
        break;
    case 14:
        place(at(self, 14)->it, 150.0f, 28.0f)
        break;
    case 20: case 21: case 22: case 23:
        place(at(self, i)->it, 150.0f, 28.0f)
        break;
    case 26:
        w = at(self, 26);
        place(w->it, 200.0f, 14.0f)
        func_0097d2c0(w->it, 36.0f);
        break;
    }
    at(self, i)->it->fe4 = 0;
    s = *text;
    func_00323098(at(self, i)->it, s ? s->s : data_00b11698, s ? s->len : 0);
}
