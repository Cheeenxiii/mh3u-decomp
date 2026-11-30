#include "types.h"

/* uIDCockpitMain: two status parts that leave the top screen while the touch panel shows the same
 * information (PanelState+0x200 bit 0: a Player Status module, bit 1: the Companion Status module). */
typedef struct cUnit cUnit;
typedef struct cUnitVtbl {
    u8 pad_00[0x4C];
    void (*setScreen)(cUnit *u, s32 screen);   /* 0x4C */
    u8 pad_50[0xB8 - 0x50];
    void (*setScreen2)(cUnit *u, s32 screen);  /* 0xB8 */
} cUnitVtbl;
struct cUnit {
    cUnitVtbl *vtbl;
    u32 flags;                 /* 0x04 bits 16-25: view mask */
};
typedef struct PanelState { u8 pad[0x200]; u32 mFlags; } PanelState;
typedef struct uIDCockpitMain {
    u8 pad_000[0x1F8];
    cUnit *mpStatus;           /* 0x1F8 */
    u8 pad_1FC[8];
    cUnit *mpCompanion;        /* 0x204 */
    u8 pad_208[0x308 - 0x208];
    s8 mStatusOnBottom;        /* 0x308 */
    u8 mCompanionOnBottom;     /* 0x309 */
    u8 pad_30A[0x314 - 0x30A];
    PanelState *mpPanel;       /* 0x314 */
    u8 pad_318[0x83C - 0x318];
    u32 mHudFlags;             /* 0x83C bit 0x200: companion present */
} uIDCockpitMain;

static void moveTo(cUnit *u, u32 view)
{
    u->flags = (u->flags & ~0x03000000 & ~0xFF0000) | (view << 16);
    u->vtbl->setScreen2(u, view);
    u->vtbl->setScreen(u, view);
}

void uIDCockpitMain_updatePartsVisibility(uIDCockpitMain *self)
{
    PanelState *panel = self->mpPanel;

    if (panel->mFlags & 1) {
        if (self->mStatusOnBottom == 0) {
            moveTo(self->mpStatus, 2);
            moveTo(self->mpCompanion, 2);
            self->mStatusOnBottom = 1;
        }
    } else if (self->mStatusOnBottom == 1) {
        moveTo(self->mpStatus, 1);
        moveTo(self->mpCompanion, 1);
        self->mStatusOnBottom = 0;
    }
    if (self->mHudFlags & 0x200) {
        if (panel->mFlags & 2) {
            if (self->mCompanionOnBottom == 0) {
                moveTo(self->mpCompanion, 2);
                self->mCompanionOnBottom = 1;
            }
        } else if (self->mCompanionOnBottom == 1) {
            moveTo(self->mpCompanion, 1);
            self->mCompanionOnBottom = 0;
        }
    }
}
