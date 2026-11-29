typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);

typedef struct { void *vt; char pad[0x4]; char sub[4]; } Obj;
extern char data_00b71dec[];
extern char nPad_GyroReader_DTI[];
extern char *sendSyncRequest_004ec7a8(char *self);

void func_0053c41c(Obj *self)
{
    Alloc *a;
    char *p;
    self->vt = data_00b71dec;
    p = sendSyncRequest_004ec7a8(self->sub) - 0x8;
    a = MtDTI_allocator(nPad_GyroReader_DTI);
    a->vt->free(a, p);
}
