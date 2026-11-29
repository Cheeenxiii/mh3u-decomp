#include "types.h"
#include "ptr.h"
typedef struct T { s32 v[10]; } T;
typedef struct S { u8 pad[0x5bc]; s32 f5bc; u8 pad2[0xc]; s32 f5cc; u8 pad3[0x438]; P(void) fa08; } S;
extern T data_00b09734;
extern void rGUI_copyMemory(void *d, const void *s, u32 n);
extern void func_00480088(void *p, s32 a);
extern void *findEntryIndex_00a2dd74(S *self, s32 id);
extern void cGUIInst_playSequence(void *e, s32 on, s32 b);
extern void func_0047fbd4(void *p);
extern void func_0047ffa4(void *p);
extern void func_002bf310(void *p);
extern void func_00484a2c(void *p);
void uIDMakeCharacter_updateMakeCharacter_003d8fb8(S *self)
{
    T t;
    s32 sel;
    s32 i;
    rGUI_copyMemory(&t, &data_00b09734, sizeof(t));
    sel = 0;
    switch (self->f5cc) {
    case 1: sel = t.v[0]; func_00480088(self->fa08, 4); break;
    case 4: sel = t.v[1]; func_00480088(self->fa08, 9); break;
    case 6: sel = t.v[2]; func_00480088(self->fa08, 0xd); break;
    case 8: sel = t.v[3]; func_00480088(self->fa08, 0x13); break;
    case 10: sel = t.v[4]; func_00480088(self->fa08, 0x17); break;
    case 2: sel = t.v[5]; func_00480088(self->fa08, 5); break;
    case 5: sel = t.v[6]; func_00480088(self->fa08, 0xb); break;
    case 7: sel = t.v[7]; func_00480088(self->fa08, 0xf); break;
    case 9: sel = t.v[8]; func_00480088(self->fa08, 0x15); break;
    case 3: sel = t.v[9]; func_00480088(self->fa08, 7); break;
    case 11: sel = -1; func_00480088(self->fa08, 0x23); break;
    case 12: sel = -2; func_00480088(self->fa08, 0x21); break;
    }
    if (self->f5bc == 3 || self->f5bc == 4 || self->f5bc == 5) func_00480088(self->fa08, 0x22);
    for (i = 0; i < 10; i++) {
        s32 id = t.v[i];
        void *e = findEntryIndex_00a2dd74(self, id);
        if (e) { if (id == sel) cGUIInst_playSequence(e, 1, 0); else cGUIInst_playSequence(e, 0, 0); }
    }
    if (sel == -1) {
        func_0047ffa4(self->fa08);
    } else {
        func_0047fbd4(self->fa08);
        if (sel == -2) { func_00484a2c(self->fa08); return; }
    }
    func_002bf310(self->fa08);
}
