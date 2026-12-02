#include "types.h"

/* uIDCockpitItem (quest item bar, top layout coc_item1), vtable slot 53: show. With an Item Bar module in
 * the touch panel (PanelState+0x200 bit 2) the top item bar is not shown: the panel shows the items. */
typedef struct uIDCockpitItem uIDCockpitItem;
typedef struct uIDCockpitItemVtbl {
    u8 pad_000[0x98];
    void (*showInst)(uIDCockpitItem *self, void *inst, s32 on); /* 0x98 */
} uIDCockpitItemVtbl;
struct uIDCockpitItem {
    uIDCockpitItemVtbl *vtbl;
    u8 pad_004[0x158 - 4];
    u32 mUnitFlags;            /* 0x158 bit 0: active */
    u8 pad_15C[0x200 - 0x15C];
    void *mpCountInst;         /* 0x200 */
    u8 pad_204[0x240 - 0x204];
    void *mpBarInst;           /* 0x240 */
};
typedef struct PanelState { u8 pad[0x200]; u32 mFlags; } PanelState;
typedef struct { u16 id, count; } PouchSlot;
typedef struct Pouch { u8 pad[0x4D0]; PouchSlot mSlot[36]; u16 mSel; } Pouch; /* slots at 0x4D0, selection at 0x560 */

void uIDCockpit_vf53(uIDCockpitItem *self);
Pouch *func_00524280(void *app);
void *func_008959c0(s32 players, s32 index);
s32 uPlayer_isFlagSet(void *player, s32 flag);
void *findItemById_00a2df8c(uIDCockpitItem *self, s32 id);
void cGUIInst_playSequence(void *inst, s32 seq, s32 arg);
s32 func_00a2ccf4(uIDCockpitItem *self);
u8 *func_0057ab4c(s32 item);
void setFlags_00535d70(uIDCockpitItem *self, void *inst, s32 on);
extern u8 *data_00c406a0;
extern u8 *data_00c3b978;
extern s32 data_00c40738;

void uIDCockpitItem_vf53(uIDCockpitItem *self)
{
    s32 start = (self->mUnitFlags & 1) == 0;
    PanelState *panel;
    Pouch *pouch;
    void *player;

    uIDCockpit_vf53(self);
    panel = *(PanelState **)(data_00c406a0 + 0x36C);
    if (panel != 0 && (panel->mFlags & 4))
        return;
    if (!start)
        return;
    pouch = func_00524280(data_00c406a0);
    player = func_008959c0(data_00c40738, *(s8 *)(data_00c3b978 + 0x2B));
    if (pouch == 0 || player == 0) {
        self->vtbl->showInst(self, findItemById_00a2df8c(self, 0x1E), 1);
    } else if (uPlayer_isFlagSet(player, 0x1F) == 0 && uPlayer_isFlagSet(player, 0xB) != 0) {
        if (self->mpBarInst != 0) {
            cGUIInst_playSequence(self->mpBarInst, 2, 0);
            self->vtbl->showInst(self, findItemById_00a2df8c(self, 0x1E), 1);
        }
    } else {
        u16 item = pouch->mSlot[pouch->mSel].id;
        if (self->mpBarInst != 0) {
            if (item != 1 && item != 0) {
                cGUIInst_playSequence(self->mpBarInst, 0, 0);
                self->vtbl->showInst(self, findItemById_00a2df8c(self, 0x29), 1);
            } else {
                cGUIInst_playSequence(self->mpBarInst, 1, 0);
                self->vtbl->showInst(self, findItemById_00a2df8c(self, 0x2D), 1);
            }
        }
    }
    if (func_00a2ccf4(self) != 0 && func_0057ab4c(pouch->mSlot[pouch->mSel].id)[3] == 1)
        setFlags_00535d70(self, self->mpCountInst, 0);
}
