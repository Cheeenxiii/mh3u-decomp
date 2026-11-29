#include "types.h"

s32 func_00947354(s32 *, u16);
s32 writeU32_009473d0(s32 *, s32);
s32 init_009474d4(s32 *);
s32 nNetwork_SearchFilterListPtr_vf16(s32 *);
typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; } Obj;
extern char cRemoteCall_vftable[];
extern char nNetwork_nSharedMemory_MsgWriteResult_DTI[];
static __inline Obj *dtor(Obj *self) { self->vt = cRemoteCall_vftable; return self; }
static __inline void del(Obj *p) { Alloc *a = MtDTI_allocator(nNetwork_nSharedMemory_MsgWriteResult_DTI); a->vt->free(a, p); }

void nNetwork_nSharedMemory_MsgWriteResult_vf6(u8 *arg0) {
    u8 sp0[0x28];

    init_009474d4((s32 *)sp0);
    writeU32_009473d0((s32 *)sp0, (*(s32 *)((u8 *)(arg0) + 8)));
    func_00947354((s32 *)sp0, (*(u16 *)((u8 *)(arg0) + 0xC)));
    nNetwork_SearchFilterListPtr_vf16((s32 *)sp0);
}

void func_0093f99c(Obj *self)
{
    del(dtor(self));
}
