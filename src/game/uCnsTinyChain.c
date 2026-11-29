#include "types.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uCnsTinyChain_cChainGroup_DTI;
extern void *init_002f3f48(void *, void *, void *);
s32 setConstraint(s32, void **);
extern s32 rCnsTinyChain_DTI;

static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uCnsTinyChain_cChainGroup_DTI);
    return a->vt->alloc(a, size, align, uCnsTinyChain_cChainGroup_DTI.tag);
}
void *uCnsTinyChain_vf35(void *self, void *a)
{
    void *m = opnew(0x188, 0x10);
    if (m) return init_002f3f48(m, self, a);
    return m;
}

void uCnsTinyChain_vf26(s32 arg0, void **arg1) {
    u8 *temp_r0;
    u8 *var_r0;

    if (arg1 == NULL) {
        goto fail;
    }
    temp_r0 = (*(u8 *(**)(void **))((u8 *)(*arg1) + 0x14))(arg1);
    if ((*(s32 *)((u8 *)(temp_r0) + 4)) == (*(s32 *)((u8 *)(&rCnsTinyChain_DTI) + 4))) {
        goto ok;
    }
    var_r0 = (*(void **)((u8 *)(temp_r0) + 0x10));
    if (var_r0 == NULL) {
        goto fail;
    }
    do {
        if ((*(s32 *)((u8 *)(var_r0) + 4)) == (*(s32 *)((u8 *)(&rCnsTinyChain_DTI) + 4))) {
            goto ok;
        }
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x10));
    } while (var_r0 != NULL);
fail:
    setConstraint(arg0, NULL);
    return;
ok:
    setConstraint(arg0, arg1);
}

void func_002f4120(u8 *self) {
    (*(s32 *)((u8 *)(self) + 0xA0)) = (s32) (*(s32 *)((u8 *)(self) + 0x68));
}
