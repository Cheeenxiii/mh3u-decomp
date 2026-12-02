#include "types.h"

/* uIDPanel (in-quest touch panel), per frame from uIDPanel_updateModules: the two cockpit item units
 * (holder +0x30C, +0x310: coc_item1 the item bar) are shown (vf53) while the hunter chooses an item;
 * otherwise each is hidden (vf54) while the panel holds its module (PanelState+0x200 bit 2 Item Bar for
 * +0x310, bit 3 for +0x30C, unless the hunter's state bit 0x100000 keeps +0x30C up). */
typedef struct cUnit cUnit;
typedef struct cUnitVtbl { u8 pad[0xD4]; void (*show)(cUnit *self); void (*hide)(cUnit *self); } cUnitVtbl;
struct cUnit { cUnitVtbl *vtbl; };
typedef struct CockpitHolder { u8 pad[0x30C]; cUnit *mpItem2; cUnit *mpItem; } CockpitHolder;
typedef struct PanelState { u8 pad[0x200]; u32 mFlags; } PanelState;
typedef struct uIDPanel {
    u8 pad_000[0x2F8];
    u8 *mpPlayer;              /* 0x2F8 */
    u8 pad_2FC[0xA72 - 0x2FC];
    u8 mChoosing;              /* 0xA72 */
} uIDPanel;

CockpitHolder *func_00528820(void *app, s32 index);
s32 uPlayer_isFlagSet(u8 *player, s32 flag);
void func_001f2e40(cUnit *unit, s32 on);
PanelState *func_00a2ccf4(uIDPanel *self);
extern void *data_00c406a0;

void func_0039d0e8(uIDPanel *self)
{
    CockpitHolder *holder = func_00528820(data_00c406a0, 4);
    cUnit *item2 = 0, *item = 0;
    u8 *player = self->mpPlayer;
    PanelState *st;

    if (holder != 0) {
        item2 = holder->mpItem2;
        item = holder->mpItem;
    }
    if (player != 0 && uPlayer_isFlagSet(player, 0x1F) == 0) {
        if (uPlayer_isFlagSet(player, 0xB) != 0 && self->mChoosing == 0) {
            self->mChoosing = 1;
            goto show;
        }
        if (uPlayer_isFlagSet(player, 0xB) == 0 && self->mChoosing == 1) {
            self->mChoosing = 0;
            if (item2 == 0)
                goto hide;
            func_001f2e40(item2, 1);
        }
    }
    if (self->mChoosing == 0)
        goto hide;
show:
    if (item != 0)
        item->vtbl->show(item);
    if (item2 != 0) {
        item2->vtbl->show(item2);
        func_001f2e40(item2, 0);
    }
    return;
hide:
    st = func_00a2ccf4(self);
    if (st == 0)
        return;
    if (item != 0 && (st->mFlags & 4))
        item->vtbl->hide(item);
    if (*(u32 *)(*(u8 **)(player + 0xD5C) + 0x70) & 0x100000) {
        if (item2 != 0)
            item2->vtbl->show(item2);
    } else if (item2 != 0 && (st->mFlags & 8)) {
        item2->vtbl->hide(item2);
    }
}
