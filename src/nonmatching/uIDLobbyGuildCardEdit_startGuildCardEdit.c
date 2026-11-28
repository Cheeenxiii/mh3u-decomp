/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct { u32 a, b; } R;
typedef struct O { u8 pad[0x70]; u32 fl; } O;
typedef struct S { u8 pad[0x1ed]; u8 f1ed; u8 f1ee; u8 f1ef; u8 p[0xac]; O *f29c; } S;
typedef struct G { u8 pad[0x32]; u8 f32; u8 p[0x2a5]; s32 f2d8; } G;
extern G *data_00c40728;
extern u8 *data_00c406a0;
extern void *data_00c179d0;
extern void *data_00c406c0;
extern void *data_00beb6d0;
extern s32 func_002e9dc0(void *g);
extern s32 func_005ca6d4(void *g, s32 a);
extern s32 isItemId(void *p, s32 id);
extern void func_00526104(void *g, s32 a, s32 b);
extern R func_00888db4(void *g, s32 a, s32 b, f32 x, f32 y, s32 c, s32 d);
static __inline void gi(G *g) { g->f2d8 = 0; g->f32 = 0xc; }
void uIDLobbyGuildCardEdit_startGuildCardEdit(S *self)
{
    if (func_002e9dc0(data_00c179d0) == 0) return;
    if (func_005ca6d4(data_00c406c0, 0x10) == 0 && isItemId(data_00c406a0 + 0x300, 0xaa) == 0) return;
    self->f1ee = 1;
    self->f1ef = self->f1ed;
    self->f1ed = 6;
    gi(data_00c40728);
    if (self->f29c) self->f29c->fl |= 1;
    func_00526104(data_00c406a0, -1, 1);
    {
        void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg;
        func_00888db4(g, 1, 0, x, y, 0, 0);
    }
}
