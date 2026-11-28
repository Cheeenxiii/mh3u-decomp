/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x24];
    void *(*vtbl24)(void *, s32, s32);
} Vtbl;

typedef struct {
    void *f0;
    void *f4;
    s32 f8;
    s32 fc;
    u8 f10;
    u8 pad11[3];
    s32 f14;
    s32 f18;
    s32 f1c;
} Obj;

extern void *nZone_cContentsPool_Instance;
extern void *nZone_cContentsList_vtable;
extern void *nZone_cContentsList_vtable2;

void *nZone_cContentsPool_cContentsList_createInstance(void)
{
    Obj *o;
    o = ((Vtbl *)*(void **)nZone_cContentsPool_Instance)->vtbl24(nZone_cContentsPool_Instance, 0x20, 0x10);
    if (o != 0) {
        o->f0 = nZone_cContentsList_vtable;
        o->f4 = nZone_cContentsList_vtable2;
        o->f8 = 0;
        o->fc = 0;
        o->f10 = 0;
        o->f14 = 0;
        o->f18 = -1;
        o->f1c = 0;
    }
    return o;
}
