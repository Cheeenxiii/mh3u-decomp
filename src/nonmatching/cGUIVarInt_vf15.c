#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32; typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
typedef struct { s32 p; s32 adj; } PMF;
typedef struct { P(const char) name; u16 type; u16 attr; P(void) owner; P(void) field; s32 f10; s32 f14; s32 f18; PMF get; PMF set; s32 f2c; s32 f30; s32 f34; } Prop;
typedef struct { P(void) vt; s32 id; s32 aabb; } Self;
typedef struct { u8 pad[0x68]; PMF a; PMF b; } Tbl;
extern PMF data_00b3d3ac, data_00b3d3b4;
extern Tbl data_00b3d2b4;
extern void insertNode_00319e20(void *list, Prop *p);
static __inline void init(Prop *p, const char *name, u16 type, void *owner, void *field, PMF *g, PMF *s)
{
    p->name = name;
    p->type = type;
    p->attr = 0;
    p->field = field;
    p->owner = owner;
    p->f14 = 0;
    p->get = *g;
    p->set = *s;
    p->f2c = 0;
    p->f30 = 0;
    p->f34 = 0;
}
void cGUIVarInt_vf15(Self *self, void *list)
{
    Prop p;
    init(&p, "mAABB", 0x2f, self, &self->aabb, &data_00b3d3ac, &data_00b3d3b4);
    insertNode_00319e20(list, &p);
    init(&p, "mpData", 2, self, &self->id, &data_00b3d2b4.a, &data_00b3d2b4.b);
    insertNode_00319e20(list, &p);
}
