/* Not matching yet: equivalent code, a few instructions differ. */
/* name: connect */
#include "types.h"

typedef struct {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fc;
} Vec4;

typedef struct {
    char *name;
    u32 f4;
    u32 f8;
    u32 fc;
    f32 f10;
    u32 f14;
    f32 f18;
    u32 f1c;
    u32 f20;
    u32 f24;
    u32 f28;
    u32 f2c;
    u32 f30;
    u32 f34;
} Conn;

typedef struct {
    u32 f0;
    u32 f4;
} Obj;

extern Vec4 DAT_009482e4;
extern Conn *FUN_00319b7c(void);

void nNetwork_Connect_vf4(void *self, Obj *obj)
{
    Conn *c;
    Vec4 v;

    v = DAT_009482e4;
    c = FUN_00319b7c();
    c->name = "mpP2p";
    c->f4 = 2;
    c->f8 = (u32)self;
    c->fc = (u32)self + 4;
    c->f10 = 0.0f;
    c->f14 = 0;
    c->f18 = 0.0f;
    c->f1c = v.f0;
    c->f20 = v.f4;
    c->f24 = v.f8;
    c->f28 = v.fc;
    c->f2c = 0;
    c->f30 = 0;
    c->f34 = 0;
    if (obj->f4 != 0) {
        *(Conn **)(obj->f4 + 0x30) = c;
        c->f34 = obj->f4;
    }
    obj->f4 = (u32)c;
}
