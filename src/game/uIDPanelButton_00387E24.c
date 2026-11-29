#include "types.h"
#include "game/uIDPanelButton.h"

s32 func_00976f64(u8 *, u8);
typedef struct Sz { u16 w, h; } Sz;
typedef struct G { u8 pad[0x100]; Sz sz; } G;
extern G *data_00c1bcb0;
extern s32 func_00a17264(void *self);
extern void uIDPanel_vf69(void *self);
typedef struct VT { u8 pad[0x144]; void (*f12c)(void *self, s32 *v); } VT;
static __inline s32 *set(s32 *v, Sz *s) { s32 x = s->w; s32 y = s->h; v[0] = x; v[1] = y; return v; }

s32 uIDPanelButton_vf71(u8 *arg0) {
    func_00976f64(arg0, (*(u8 *)((u8 *)(arg0) + 0x294)));
    (*(s32 *)((u8 *)(arg0) + 0x280)) = 0xC;
    return 0;
}

void uIDPanelButton_vf69(uIDPanelButton *self)
{
    if (func_00a17264(self) == 0) {
        s32 v[2];
        (*(VT **)self)->f12c(self, set(v, &data_00c1bcb0->sz));
    }
    uIDPanel_vf69(self);
}
