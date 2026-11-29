typedef int s32; typedef unsigned int u32;
typedef struct A A;
struct AVT { void *f[11]; void (*f2c)(A *, void *); };
struct A { struct AVT *vt; };
typedef struct { void *vt; char pad[0xc]; void *f10; void *f14; char pad2[0x20]; void *f38; } S;
extern void *data_00b74090;
extern A *data_00ca8780;
extern void MtFile_FileInfo_releaseHandle(S *);
extern s32 decRefCount(void *);
static __inline void rel(void **p)
{
    if (*p) {
        if (decRefCount(*p) == 0) data_00ca8780->vt->f2c(data_00ca8780, *p);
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
