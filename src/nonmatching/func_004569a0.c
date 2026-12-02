#include "types.h"

/* uIDStartMenuDownload class setup (vf58 0x456970 tail): row shown, its button sequence played,
 * row null(s) put at the class's grid slot, view set to the bottom screen */
typedef struct uGUI uGUI;
typedef struct uGUIVtbl { u8 pad[0x70]; void (*setView)(uGUI *u, s32 v); } uGUIVtbl;
struct uGUI { uGUIVtbl *vtbl; u32 flags; };
typedef struct Vec4 { f32 x, y, z, w; } Vec4;

void updateState_0054937c(uGUI *u, f32 rate);
void func_00535fa8(uGUI *u, s32 id, s32 on);
void *findEntryIndex_00a2dd74(uGUI *u, s32 id);
void cGUIInst_playSequence(void *inst, s32 seq, s32 a);
void *func_00a2dd50(uGUI *u, s32 id, s32 a);
void setPositionIfChanged(void *inst, Vec4 *pos);

void func_004569a0(uGUI *self)
{
    Vec4 pos = {0.0f, 0.0f, 0.0f, 0.0f};
    updateState_0054937c(self, 1.0f);
    func_00535fa8(self, 5, 0);
    func_00535fa8(self, 0xB, 1);
    pos.x = 80.0f;
    pos.y = 5.0f;
    cGUIInst_playSequence(findEntryIndex_00a2dd74(self, 3), 0xF, 0);
    setPositionIfChanged(func_00a2dd50(self, 0xB, 1), &pos);
    setPositionIfChanged(func_00a2dd50(self, 5, 1), &pos);
    self->flags = (self->flags & ~0x03000000 & ~0xFF0000 & ~0x4000) | 0x20000;
    self->vtbl->setView(self, 1);
}
