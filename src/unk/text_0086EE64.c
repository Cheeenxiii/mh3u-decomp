#include "ptr.h"
typedef int s32; typedef unsigned char u8; typedef unsigned int u32; typedef unsigned long long u64;
typedef struct R R;
typedef void *FnF30(R *, void *, s32, s32);
typedef struct { P(void) pad[0xc]; FPTR(FnF30) f30; } RVt;
struct R { P(RVt) vt; };
typedef struct P P;
typedef void FnF58(P *, void *);
typedef struct { P(void) pad[0x16]; FPTR(FnF58) f58; } PVt;
struct P { P(PVt) vt; };
typedef struct { u8 pad[0xa]; u8 fa; } Q;
typedef struct { u8 pad[0x30]; P(Q) q; } Self;
extern P(void) data_00c3b978;
extern P(R) data_00ca8980;
extern u8 rModel_DTI[];
extern P(void) data_00ca898c;
extern P(void) data_00ca8920;
extern s32 func_0058e180(void *);
extern P *func_003cf330(u32, u32);
extern P *init_003cf290(P *);
extern void func_0097e030(void *);
extern u64 func_00165640(void *);
extern void sUnit_addBottom(void *, s32, void *, u64);
s32 func_0086ee64(Self *self, P **out, s32 name) {
    void *res;
    P *m, *p;
    if (func_0058e180(data_00c3b978)) return 0;
    res = CALL_FPTR(data_00ca8980->vt->f30)(data_00ca8980, rModel_DTI, name, 1);
    if (res == 0) return 0;
    m = func_003cf330(0xd68, 0x10);
    p = m ? init_003cf290(m) : 0;
    CALL_FPTR(p->vt->f58)(p, res);
    func_0097e030(res);
    if (self->q->fa & 1) sUnit_addBottom(data_00ca898c, 0xe, p, func_00165640(data_00ca8920));
    else sUnit_addBottom(data_00ca898c, 0xe, p, (u64)0);
    *out = p;
    return 1;
}
