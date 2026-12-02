#include "types.h"

/* uIDCockpitMain (quest HUD), vtable slot 59: per-frame update. Part flags +4: 0x4000 follows the
 * game's HUD-hidden state, 0x800 shows the part. The companion rows part (+0x204) is hidden while the
 * touch panel holds a Player Status / Companion Status module (PanelState+0x200 bits 0, 1, 0x40), shown
 * while the hunter chooses an item; at the end the two item units are hidden outside normal play. */
typedef struct cPart { void *vtbl; u32 mFlags; } cPart;
typedef struct cUnit cUnit;
typedef struct cUnitVtbl { u8 pad[0xD8]; void (*hide)(cUnit *self); } cUnitVtbl;
struct cUnit { cUnitVtbl *vtbl; };
typedef struct PanelState { u8 pad[0x200]; u32 mFlags; } PanelState;
typedef struct CockpitHolder { u8 pad[0x30C]; cUnit *mpItem2; cUnit *mpItem; } CockpitHolder;

typedef struct uIDCockpitMain {
    u8 pad_000[0x1F8];
    cPart *mpMain;             /* 0x1F8 */
    cPart *mpMainUp;           /* 0x1FC */
    cPart *mpLock;             /* 0x200 */
    cPart *mpFriend;           /* 0x204 */
    cPart *mpMoga;             /* 0x208 */
    f32 mTime;                 /* 0x20C */
    u8 pad_210[0x2FC - 0x210];
    s8 mB2FC;                  /* 0x2FC */
    s8 mB2FD;                  /* 0x2FD */
    u8 pad_2FE[0x30B - 0x2FE];
    s8 mChoosing;              /* 0x30B */
    u8 pad_30C[0x314 - 0x30C];
    PanelState *mpPanel;       /* 0x314 */
} uIDCockpitMain;

u8 *func_008959c0(s32 players, s32 index);
s32 uPlayer_isFlagSet(u8 *player, s32 flag);
void func_005358a4(uIDCockpitMain *self, s32 a, s32 b);
void uIDCockpitMain_draw(uIDCockpitMain *self, u8 *param, s32 a);
void func_00346458(uIDCockpitMain *self, u8 *param);
void uIDCockpitMain_updateBlink(uIDCockpitMain *self, u8 *param);
void func_00340334(uIDCockpitMain *self, u8 *param);
void uIDCockpitMain_updateTouch(uIDCockpitMain *self, u8 *param);
void func_00345a8c(uIDCockpitMain *self, u8 *param);
s8 func_002570fc(void *p);
s8 uPlayerTest_checkParam(u8 *player);
s32 func_009184e4(u8 *player);
s32 func_0058e1e0(u8 *game, s32 a);
s32 func_005932b4(u8 *p);
s32 func_009545c0(void *p);
CockpitHolder *func_00528820(u8 *app, s32 index);
extern u8 *data_00c3b978;
extern s32 data_00c40738;
extern u32 data_00c9f290;
extern void *data_00c3b9cc;
extern u8 *data_00ca87d8;
extern u8 *data_00c40728;
extern u8 *data_00c406a0;
extern void *data_00c1bd40;

static void set_bit(cPart *p, u32 bit, s32 on)
{
    if (on)
        p->mFlags |= bit;
    else
        p->mFlags &= ~bit;
}

void uIDCockpitMain_vf59(uIDCockpitMain *self)
{
    u8 *player, *param, *hud, *q;
    s32 hidden, menu, choosing;
    CockpitHolder *holder;

    if (self->mpMain == 0 || self->mpLock == 0 || self->mpFriend == 0 || self->mpMoga == 0)
        return;
    player = func_008959c0(data_00c40738, *(s8 *)(data_00c3b978 + 0x2B));
    if (player == 0)
        return;
    param = *(u8 **)(player + 0xD5C);
    hud = data_00c3b978 + 0x138;
    if (hud == 0)
        return;
    hidden = hud[0x36] == 2 || hud[0x36] == 3;
    if (hud[0x56] == 1)
        return;
    set_bit(self->mpMoga, 0x4000, hidden);
    menu = 0;
    choosing = 0;
    if (!(data_00c9f290 & 2))
        menu = 1;
    if (uPlayer_isFlagSet(player, 0x1F) == 0)
        choosing = uPlayer_isFlagSet(player, 0xB);
    self->mChoosing = 0;
    if (menu == 0 && choosing != 0)
        self->mChoosing = 1;
    func_005358a4(self, 1, 1);
    uIDCockpitMain_draw(self, param, 1);
    func_00346458(self, param);
    uIDCockpitMain_updateBlink(self, param);
    func_00340334(self, param);
    uIDCockpitMain_updateTouch(self, param);
    func_00345a8c(self, param);
    self->mB2FC = func_002570fc(data_00c3b9cc);
    self->mB2FD = uPlayerTest_checkParam(player);
    if (func_009184e4(player) == 0)
        self->mB2FD = 0;
    self->mTime = self->mTime + *(f32 *)(data_00ca87d8 + 0x5C);
    if (self->mpMain != 0)
        set_bit(self->mpMain, 0x4000, hidden);
    set_bit(self->mpMainUp, 0x4000, hidden);
    set_bit(self->mpLock, 0x4000, hidden);
    set_bit(self->mpFriend, 0x4000, hidden);

    if (func_0058e1e0(data_00c3b978, 1) != 0) {
        if (self->mpMain != 0)
            self->mpMain->mFlags &= ~0x800;
        if (self->mpFriend != 0)
            self->mpFriend->mFlags &= ~0x800;
    } else if (menu != 0) {
        if ((func_005932b4(data_00c40728) != 0 || data_00c406a0[0x310] != 0) && (self->mpPanel->mFlags & 0x43))
            self->mpFriend->mFlags &= ~0x800;
        else
            self->mpFriend->mFlags |= 0x800;
    } else if (choosing != 0) {
        if (self->mpMain != 0)
            self->mpMain->mFlags |= 0x800;
        if (self->mpMainUp != 0)
            self->mpMainUp->mFlags |= 0x800;
        if (self->mpFriend != 0)
            self->mpFriend->mFlags |= 0x800;
    } else {
        if (!(self->mpPanel->mFlags & 1) && self->mpMain != 0)
            self->mpMain->mFlags &= ~0x800;
        if (!(self->mpPanel->mFlags & 0x42) && self->mpFriend != 0)
            self->mpFriend->mFlags &= ~0x800;
    }

    q = data_00c40728 + 0x14;
    if (q == 0)
        return;
    if (param[0x3E] != 8 && param[0x3E] != 9 && !(*(u16 *)(q + 0x32) & 7) && param[0xB9E] == 0 &&
        param[0xBA0] == 0 && q[0x18] == 0 && func_009545c0(data_00c1bd40) == 0)
        return;
    holder = func_00528820(data_00c406a0, 4);
    if (holder != 0) {
        cUnit *item2 = holder->mpItem2, *item = holder->mpItem;
        if (item != 0)
            item->vtbl->hide(item);
        if (item2 != 0)
            item2->vtbl->hide(item2);
    }
}
