#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct Item Item;
typedef void FnF5c(Item *);
struct Item { struct { P(void) p[0x17]; FPTR(FnF5c) f5c; } *vt; };
typedef struct { s32 x, y; } Pt;
typedef struct { u8 pad[0x440]; P(Item) it; } Self;
extern P(void) data_00c406a0;
extern void func_005244ec(void *, Item *, s32, s32, f32, f32, Pt *, s32, s32);
extern void func_0097d2e4(Item *, f32);
extern u32 strlen_00105564(const char *);
extern void func_00323098(Item *, const char *, u32);
static __inline Pt *mk(Pt *p, s32 x, s32 y) { p->x = x; p->y = y; return p; }
static __inline Item *at(Self *self, u32 i) { return ((Self *)((u32 *)self + i))->it; }
#define place(IT, FX, FY) { Pt pt; func_005244ec(data_00c406a0, IT, 2, 1, FX, FY, mk(&pt, 0xe, 0xe), 1, 0); }
void uIDPanelScrollGuild_updateItemColor(Self *self, const char *text, u32 i) {
    Item *it;
    if (i >= 0x1c) return;
    if (at(self, i) == 0) return;
    switch (i) {
    case 1:
        place(at(self, 1), 140.0f, 14.0f)
        func_0097d2e4(at(self, 1), 30.0f);
        break;
    case 3: case 5:
        place(at(self, i), 46.0f, 14.0f)
        break;
    case 4: case 6:
        place(at(self, i), 52.0f, 14.0f)
        break;
    case 8:
        place(at(self, 8), 74.0f, 14.0f)
        break;
    case 7:
        place(at(self, 7), 62.0f, 14.0f)
        break;
    case 16: case 17: case 18: case 19:
        place(at(self, i), 60.0f, 28.0f)
        break;
    case 20:
        place(at(self, 20), 150.0f, 28.0f)
        break;
    }
    it = at(self, i);
    if (text) func_00323098(it, text, strlen_00105564(text));
    else CALL_FPTR(it->vt->f5c)(it);
}
