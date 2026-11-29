#include "types.h"

typedef union Result { u32 v; struct { s32 all : 32; } b; } Result;
static __inline int isFailure(Result r) { return r.b.all < 0; }
extern u32 func_00a2a758(void *p, u64 *out);
extern void sendServiceRequest(u32 r);

u64 func_00a2a680(u8 *self)
{
    u64 out;
    Result r;
    void *p = self + 8;
    r.v = func_00a2a758(p, &out);
    if (isFailure(r)) sendServiceRequest(r.v);
    return out;
}

u64 func_00a2a6a8(u8 *self)
{
    u64 out;
    Result r;
    void *p = self + 4;
    r.v = func_00a2a758(p, &out);
    if (isFailure(r)) sendServiceRequest(r.v);
    return out;
}
