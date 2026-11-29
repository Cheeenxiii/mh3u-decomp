/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct { u32 a, b; } R;
typedef struct S { u8 pad[0x23d]; s8 page; s8 pages; } S;
extern void *data_00beb6d0;
extern R func_00888db4(void *g, s32 a, s32 b, f32 x, f32 y, s32 c, s32 d);
extern void uIDLobbyGuildCardEdit_updatePageList(S *self);
void uIDLobbyGuildCardEdit_prevPage(S *self)
{
    if (self->pages > 1) {
        self->page = (self->page + self->pages - 1) % self->pages;
        uIDLobbyGuildCardEdit_updatePageList(self);
        {
            void **pg = &data_00beb6d0; s32 z = 0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg;
            func_00888db4(g, 1, 6, x, y, z, z);
        }
    }
}
