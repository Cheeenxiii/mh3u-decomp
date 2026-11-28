typedef unsigned int u32;
typedef struct Obj Obj;
typedef struct { void *f[35]; void *(*vf35)(Obj *, u32, int); } VT;
struct Obj { VT *vt; };
extern Obj *data_00c406a0;
extern char data_00b02980[];
void *func_0087c540(u32 i, int a)
{
    if (i >= 0x66) return data_00b02980;
    return data_00c406a0->vt->vf35(data_00c406a0, i, a);
}
