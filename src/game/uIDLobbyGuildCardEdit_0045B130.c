#include "types.h"
#include "ptr.h"
typedef struct S { u8 pad[0x1ed]; u8 f1ed; u8 f1ee; u8 f1ef; } S;
typedef struct G { u8 pad[0x32]; u8 f32; u8 p[0x2a5]; s32 f2d8; } G;
extern P(G) data_00c40728;
extern P(void) data_00c406a0;
extern void func_005281e0(void *g, s32 a);
extern void func_00526104(void *g, s32 a, s32 b);
extern void uIDLobbyGuildCardEdit_setEditMode(S *self, s32 a, s32 b);
void uIDLobbyGuildCardEdit_initState(S *self)
{
    data_00c40728->f2d8 = 0;
    data_00c40728->f32 = 0xc;
    func_005281e0(data_00c406a0, 0);
    func_00526104(data_00c406a0, -1, 1);
    uIDLobbyGuildCardEdit_setEditMode(self, 0, 0);
    self->f1ef = 1;
    self->f1ee = 1;
    self->f1ed = 1;
}
