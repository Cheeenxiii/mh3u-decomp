#include "types.h"
typedef struct S { u8 pad[0x1ec]; u8 f1ec; u8 f1ed; u8 p2[2]; u8 f1f0[0x19c]; s32 f38c; } S;
extern s32 nID_cTouchManager_update(void *p, s32 *out);
extern void uIDLobbyGuildCardEdit_endGuildCardEdit(S *self);
extern void uIDLobbyGuildCardEdit_startGuildCardEdit(S *self, s32 k);
extern void func_0045c190(S *self, s32 k);
extern void uIDLobbyGuildCardEdit_updateGuildCardEdit_0045c940(S *self, s32 k);
void uIDLobbyGuildCardEdit_vf59(S *self)
{
    s32 v;
    s32 k;
    if (self->f1ec == 0) return;
    v = 0;
    k = nID_cTouchManager_update(self->f1f0, &v);
    switch (k) {
    case 2: self->f38c = v; break;
    case 3: if (self->f38c == v) break;
    case 4: self->f38c = 0; break;
    }
    switch (self->f1ed) {
    case 3: uIDLobbyGuildCardEdit_startGuildCardEdit(self, k); break;
    case 1: func_0045c190(self, k); break;
    case 2: uIDLobbyGuildCardEdit_updateGuildCardEdit_0045c940(self, k); break;
    case 6: uIDLobbyGuildCardEdit_endGuildCardEdit(self); break;
    }
    if (k == 5) self->f38c = 0;
}
