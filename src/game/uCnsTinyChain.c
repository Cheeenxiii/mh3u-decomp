#include "types.h"
#include "ptr.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uCnsTinyChain_cChainGroup_DTI;
extern void *init_002f3f48(void *, void *, void *);
s32 setConstraint(s32, void **);
extern s32 rCnsTinyChain_DTI;

static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uCnsTinyChain_cChainGroup_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uCnsTinyChain_cChainGroup_DTI.tag);
}
void *uCnsTinyChain_vf35(void *self, void *a)
{
    void *m = opnew(0x188, 0x10);
    if (m) return init_002f3f48(m, self, a);
    return m;
}

typedef u8 *VFn5(void **);
void uCnsTinyChain_vf26(s32 arg0, void **arg1) {
    u8 *temp_r0;
    u8 *var_r0;

    if (arg1 == NULL) {
        goto fail;
    }
    temp_r0 = VCALL(arg1, 0x5, VFn5)(arg1);
    if (LD(s32, temp_r0, 4) == LD(s32, &rCnsTinyChain_DTI, 4)) {
        goto ok;
    }
    var_r0 = LDP(void, temp_r0, 0x10);
    if (var_r0 == NULL) {
        goto fail;
    }
    do {
        if (LD(s32, var_r0, 4) == LD(s32, &rCnsTinyChain_DTI, 4)) {
            goto ok;
        }
        var_r0 = LDP(void, var_r0, 0x10);
    } while (var_r0 != NULL);
fail:
    setConstraint(arg0, NULL);
    return;
ok:
    setConstraint(arg0, arg1);
}

void func_002f4120(u8 *self) {
    LD(s32, self, 0xA0) = (s32) (LD(s32, self, 0x68));
}
