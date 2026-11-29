/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct FL { P(void) vt; u32 f4; u32 f8; u8 pad[0x1f0 - 12]; P(void) f1f0; } FL;
typedef struct MtDTI MtDTI;
typedef void *FnAlloc(MtDTI *self, u32 size, u32 align, u32 x);
typedef struct MtVt { P(void) s[9]; FPTR(FnAlloc) alloc; } MtVt;
struct MtDTI { P(MtVt) vt; };
typedef struct DTI { u8 pad[0x1c]; u32 f1c; } DTI;
extern u8 uFakeLight_DTI[];
extern u8 data_00b4eeb8[];
extern MtDTI *MtDTI_allocator(void *dti);
extern FL *func_00197af8(void *p);
extern void func_00a441f8(void *p);
static void *fakeAlloc(u32 align, u32 size)
{
    MtDTI *m = MtDTI_allocator(uFakeLight_DTI);
    return CALL_FPTR(m->vt->alloc)(m, size, align, ((DTI *)uFakeLight_DTI)->f1c);
}
static __inline void flushFlags(FL *q)
{
    q->f4 = (q->f4 & 0xfc00ffffu) | 0x10000;
}
FL *uFakeLight_createInstance(void)
{
    void *p = fakeAlloc(0x10, 0x1f8);
    FL *q = (FL *)p;
    if (p) {
        q = func_00197af8(p);
        q->vt = data_00b4eeb8;
        func_00a441f8((u8 *)q + 0x1e6);
        q->f8 = 1;
        q->f1f0 = (u8 *)q + 0x1e6;
        flushFlags(q);
    }
    return q;
}
