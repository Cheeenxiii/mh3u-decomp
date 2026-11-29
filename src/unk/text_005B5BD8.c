#include "types.h"
#include "ptr.h"
typedef struct Tex { u8 pad[8]; u8 name[0x44]; u32 f4c; } Tex;
typedef struct Mgr Mgr;
typedef void *FnLoad(Mgr *m, void *dti, void *name, s32 a);
typedef struct Vt { P(void) slot[12]; FPTR(FnLoad) load; } Vt;
struct Mgr { P(Vt) vt; };
typedef struct Self { u8 pad[0x4a4]; P(Tex) tex; } Self;
extern P(Mgr) data_00ca8980;
extern u8 rTexture_DTI[];
extern void func_0097e030(void *r);
extern void func_0097dff4(void *r);
static __inline void addRef(void *q) { if (q) func_0097dff4(q); }
void setTexture_005b5bd8(Self *self, Tex *t)
{
    if (self->tex) {
        Tex **s = &self->tex;
        func_0097e030(*s);
        *s = 0;
    }
    if (t && (t->f4c & 8)) {
        self->tex = CALL_FPTR(data_00ca8980->vt->load)(data_00ca8980, rTexture_DTI, t->name, 1);
        return;
    }
    self->tex = t;
    addRef(t);
}
