#include "types.h"
#include "ptr.h"

extern void uIDPanel_createProperty();
typedef struct Obj Obj;
typedef void FnF12c(Obj *self, s32 *v);
struct ObjVt { P(void) f[81]; FPTR(FnF12c) f12c; };
struct Obj { P(struct ObjVt) vt; };
typedef struct G { u8 pad[0x100]; u16 w; u16 h; } G;
extern P(G) data_00c1bcb0;
extern void uIDPanel_vf69(Obj *self);
static __inline s32 *set(s32 *v, const G *g) { s32 x = g->w; s32 y = g->h; v[0] = x; v[1] = y; return v; }
static __inline G *inst(void) { return data_00c1bcb0; }
void func_004dc044(void);

void uIDPanelButtonExchangeTopMenu_createProperty(void)
{
    uIDPanel_createProperty();
}

void uIDPanelButtonExchangeTopMenu_vf69(Obj *self)
{
    {
        s32 v[2];
        CALL_FPTR(self->vt->f12c)(self, set(v, data_00c1bcb0));
    }
    uIDPanel_vf69(self);
}
