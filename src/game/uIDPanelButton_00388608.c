#include "game/uIDPanelButton.h"
#include "ptr.h"
typedef struct Sz { u16 w, h; } Sz;
typedef struct G { u8 pad[0x100]; Sz sz; } G;
extern P(G) data_00c1bcb0;
extern s32 func_00a17264(void *self);
extern void uIDPanel_vf67(void *self);
typedef void FnF12c(void *self, s32 *v);
typedef struct VT { u8 pad[0x124]; FPTR(FnF12c) f12c; } VT;
static __inline s32 *set(s32 *v, Sz *s) { s32 x = s->w; s32 y = s->h; v[0] = x; v[1] = y; return v; }
void uIDPanelButton_vf67(uIDPanelButton *self)
{
    if (func_00a17264(self) == 0) {
        s32 v[2];
        CALL_FPTR((*(VT **)self)->f12c)(self, set(v, &data_00c1bcb0->sz));
    }
    uIDPanel_vf67(self);
}
