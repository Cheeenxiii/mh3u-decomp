/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct Obj {
    P(void) vt; u8 pad[0x4dc - 4]; P(void) back; u32 f4e0; u32 f4e4; u32 f4e8;
    u8 pad2[0x520 - 0x4ec]; u32 f520;
} Obj;
typedef struct Sub { u8 pad[4]; P(void) back; } Sub;
typedef struct MtDTI MtDTI;
typedef void *FnAlloc(MtDTI *self, u32 size, u32 align, u32 x);
typedef struct MtVt { P(void) s[9]; FPTR(FnAlloc) alloc; } MtVt;
struct MtDTI { P(MtVt) vt; };
typedef struct DTI { u8 pad[0x1c]; u32 f1c; } DTI;
extern u8 uIDPanelButtonMultiCrosskey_DTI[];
extern u8 data_00b6278c[];
extern MtDTI *MtDTI_allocator(void *dti);
extern Obj *func_004355cc(void *p);
extern Sub *nID_cTouchManager_ctor(void *p);
static void *panelAlloc(u32 align, u32 size)
{
    MtDTI *m = MtDTI_allocator(uIDPanelButtonMultiCrosskey_DTI);
    return CALL_FPTR(m->vt->alloc)(m, size, align, ((DTI *)uIDPanelButtonMultiCrosskey_DTI)->f1c);
}
Obj *uIDPanelButtonMultiCrosskey_createInstance(void)
{
    Obj *p = panelAlloc(0x10, 0x528);
    Obj *r = p;
    if (p) {
        p = func_004355cc(p);
        p->vt = data_00b6278c;
        {
            Sub *s = nID_cTouchManager_ctor((u8 *)p + 0x4d8);
            r = (Obj *)((u8 *)s - 0x4d8);
            s->back = r;
            r->f4e0 |= 0x20;
            r->f4e8 |= 0x800;
            r->f520 = 0;
        }
    }
    return r;
}
