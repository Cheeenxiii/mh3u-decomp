#include "types.h"

extern void uIDPanel_createProperty();
typedef struct Obj Obj;
struct ObjVt { void *f[81]; void (*f12c)(Obj *self, s32 *v); };
struct Obj { struct ObjVt *vt; };
typedef struct G { u8 pad[0x100]; u16 w; u16 h; } G;
extern G *data_00c1bcb0;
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
        self->vt->f12c(self, set(v, data_00c1bcb0));
    }
    uIDPanel_vf69(self);
}
