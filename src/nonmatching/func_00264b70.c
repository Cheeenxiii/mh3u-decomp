/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct Mdl Mdl;
typedef void FnF58(Mdl *, void *);
typedef struct { P(void) pad[0x16]; FPTR(FnF58) f58; } MdlVt;
struct Mdl { P(MdlVt) vt; };
typedef struct Mgr Mgr;
typedef void *FnF30(Mgr *, void *, s32, s32);
typedef struct { P(void) pad[0xc]; FPTR(FnF30) f30; } MgrVt;
struct Mgr { P(MgrVt) vt; };
typedef struct { u8 pad[0x10]; u32 f10; } A0;
typedef struct { P(void) vt; u32 lo:3; u32 grp:7; u32 hi:22; u8 pad[0x98]; P(A0) fa0; } S;
extern P(void) data_00c3b978;
extern P(Mgr) data_00ca8980;
extern P(void) data_00ca898c;
extern P(void) data_00ca8920;
extern u8 rModel_DTI[];
extern s32 func_0058e180(void *);
extern void *func_003cf330(u32, u32);
extern Mdl *init_003cf290(void *);
extern void func_0097e030(void *);
extern u64 func_00165640(void *);
extern void sUnit_addBottom(void *, s32, void *, u64);
s32 func_00264b70(S *self, Mdl **out, s32 name)
{
    void *res;
    void *m;
    Mdl *p;
    s32 r, k;
    k = func_0058e180(data_00c3b978);
    r = 0;
    if (k) return r;
    res = CALL_FPTR(data_00ca8980->vt->f30)(data_00ca8980, rModel_DTI, name, 1);
    if (res == 0) return r;
    m = func_003cf330(0xd68, 0x10);
    p = m ? init_003cf290(m) : 0;
    CALL_FPTR(p->vt->f58)(p, res);
    func_0097e030(res);
    if (self->fa0->f10 & 1)
        sUnit_addBottom(data_00ca898c, self->grp + 1, p, func_00165640(data_00ca8920));
    else
        sUnit_addBottom(data_00ca898c, self->grp + 1, p, (u64)0);
    *out = p;
    return 1;
}
