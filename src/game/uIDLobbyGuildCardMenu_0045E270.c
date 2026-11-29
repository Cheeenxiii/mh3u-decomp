#include "ptr.h"
typedef int s32; typedef unsigned int u32;
typedef struct O O;
typedef void FnF58(O *);
struct OVT { P(void) f[0x16]; FPTR(FnF58) f58; FPTR(FnF58) f5c; };
struct O { P(struct OVT) vt; char pad[0x6c]; u32 f70; char pad2[0x70]; s32 fe4; char pad3[8]; s32 ff0; };
typedef struct { char pad[0x1f0]; P(O) f1f0[4]; char pad2[0x18]; P(O) f218[2]; P(O) f220[3]; P(O) f22c[3]; P(O) f238[2]; } S;
extern P(void) data_00c406a0;
extern void uDrawIDGUI_setVisible(O *, s32);
extern void func_005269a4(void *, S *, O *, s32);
extern void getItem_00526980(void *, S *, O *, s32);
static __inline void sf0(O *o, s32 v) { o->ff0 = v; }
static __inline void se4(O *o, s32 v) { o->fe4 = v; }
void uIDLobbyGuildCardMenu_releaseMenuObjects(S *self)
{
    u32 i;
    for (i = 0; i < 3; i++) {
        if (self->f220[i]) {
            CALL_FPTR(self->f220[i]->vt->f5c)(self->f220[i]);
            uDrawIDGUI_setVisible(self->f220[i], 0);
        }
        if (self->f22c[i]) {
            CALL_FPTR(self->f22c[i]->vt->f5c)(self->f22c[i]);
            uDrawIDGUI_setVisible(self->f22c[i], 0);
        }
    }
    for (i = 0; i < 2; i++) {
        if (self->f218[i]) {
            CALL_FPTR(self->f218[i]->vt->f5c)(self->f218[i]);
            uDrawIDGUI_setVisible(self->f218[i], 0);
        }
    }
    for (i = 0; i < 2; i++) {
        if (self->f238[i]) {
            func_005269a4(data_00c406a0, self, self->f238[i], 0);
            sf0(self->f238[i], 0);
            CALL_FPTR(self->f238[i]->vt->f58)(self->f238[i]);
            self->f238[i]->f70 &= ~1;
        }
    }
    for (i = 0; i < 4; i++) {
        if (self->f1f0[i]) {
            getItem_00526980(data_00c406a0, self, self->f1f0[i], 0);
            se4(self->f1f0[i], 0);
            CALL_FPTR(self->f1f0[i]->vt->f5c)(self->f1f0[i]);
            uDrawIDGUI_setVisible(self->f1f0[i], 0);
        }
    }
}
