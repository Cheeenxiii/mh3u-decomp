#include "ptr.h"
typedef int s32; typedef unsigned int u32;
typedef struct A A;
typedef void FnF2c(A *, void *);
struct AVT { P(void) f[11]; FPTR(FnF2c) f2c; };
struct A { P(struct AVT) vt; };
typedef struct { P(void) vt; char pad[0xc]; P(void) f10; P(void) f14; char pad2[0x20]; P(void) f38; } S;
extern P(void) data_00b74090;
extern P(A) data_00ca8780;
extern void MtFile_FileInfo_releaseHandle(S *);
extern s32 decRefCount(void *);
static __inline void rel(void **p)
{
    if (*p) {
        if (decRefCount(*p) == 0) CALL_FPTR(data_00ca8780->vt->f2c)(data_00ca8780, *p);
    }
}
S *MtFile_FileInfo_dtor_005aafe8(S *self)
{
    self->vt = &data_00b74090;
    MtFile_FileInfo_releaseHandle(self);
    {
        void **p = (void **)self;
        S *r;
        p += 14;
        rel(p);
        p -= 9;
        rel(p);
        r = (S *)(p - 5);
        p -= 1;
        rel(p);
        return r;
    }
}
