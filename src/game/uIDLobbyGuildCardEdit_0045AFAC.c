#include "types.h"
#include "ptr.h"
typedef struct O { u8 pad[0x70]; u32 fl; } O;
typedef struct S { u8 pad[0x23d]; s8 page; s8 pages; u8 p1; s32 mode; u8 p2[8]; s16 idx[8]; u8 dis[8]; u8 p3[0xe4]; P(void) item[8]; u8 p4[4]; P(O) btn[8]; u8 p5[8]; u8 f394[4]; } S;
extern s32 uIDLobbyGuildCardEdit_updateGuildCardEditList(S *self);
extern s32 func_0045bd24(S *self);
extern s32 func_0045bad4(S *self);
extern s32 func_0045bb8c(S *self);
extern void uDrawIDGUI_setVisible(void *o, s32 v);
extern void func_0045b668(S *self);
extern void setState_0051ed50(void *p, u16 a, u16 b);
void uIDLobbyGuildCardEdit_updatePageList(S *self)
{
    s32 n = 0;
    u32 i;
    switch (self->mode) {
    case 0:
    case 2: n = uIDLobbyGuildCardEdit_updateGuildCardEditList(self); break;
    case 1: n = func_0045bd24(self); break;
    case 4: n = func_0045bad4(self); break;
    case 5: n = func_0045bb8c(self); break;
    }
    if (n < 0) n = 0;
    for (; n < 8; n++) {
        if (self->item[n]) uDrawIDGUI_setVisible(self->item[n], 0);
        self->idx[n] = -1;
        self->dis[n] = 0;
    }
    for (i = 0; i < 8; i++) {
        O *o = self->btn[i];
        if (o) {
            if (self->dis[i] == 0) o->fl &= ~1; else o->fl |= 1;
        }
    }
    func_0045b668(self);
    setState_0051ed50(self->f394, self->page + 1, self->pages);
}
