#include "types.h"
#include "ptr.h"
typedef struct O { u8 pad[0x70]; u32 fl; } O;
typedef struct S { u8 pad[0x238]; s32 f238; u8 p0[2]; s8 pages; u8 p1[0x1d]; u8 dis[8]; P(O) obj[0x20]; P(O) f2e4; P(O) f2e8; u8 p3[0x80]; P(O) btn[8]; u8 p5[4]; s32 f390; u8 f394[4]; } S;
extern O *func_00a2dd50(S *self, s32 a, s32 b);
extern void disableObjects(void *p);
extern void updateFlag(void *p);
extern void cGUIInst_playSequence(O *o, s32 a, s32 b);
void uIDLobbyGuildCardEdit_setListVisible(S *self, s32 on)
{
    O *o = func_00a2dd50(self, 0x25, 1);
    s32 i;
    u32 j;
    if (o) { if (on) o->fl |= 1; else o->fl &= ~1; }
    for (i = 6; i <= 0xd; i++) {
        o = self->obj[i];
        if (o) { if (on) o->fl |= 1; else o->fl &= ~1; }
    }
    if (on && self->f238 == 1) {
        updateFlag(self->f394);
        if (self->pages > 1) {
            if (self->f2e4) cGUIInst_playSequence(self->f2e4, 0, 0);
            if (self->f2e8) cGUIInst_playSequence(self->f2e8, 0, 0);
        }
        for (j = 0; j < 8; j++) {
            o = self->btn[j];
            if (o) { if (self->dis[j] == 0) o->fl &= ~1; else o->fl |= 1; }
        }
    } else {
        disableObjects(self->f394);
        for (j = 0; j < 8; j++) {
            o = self->btn[j];
            if (o) o->fl &= ~1;
        }
    }
    self->f390 = 0;
}
