#include "types.h"
#include "ptr.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nNetwork_ProtocolUnrel_Queue_DTI;
extern void *init_0093f2d0(void *m);
typedef struct P { u8 p[0xc]; P(void) q[4]; } P;

static void *opnew(u32 size, u32 align) {
    Allocator *a = MtDTI_allocator(&nNetwork_ProtocolUnrel_Queue_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, nNetwork_ProtocolUnrel_Queue_DTI.tag);
}
void nNetwork_ProtocolUnrel_vf7(P *self, s32 i) {
    if (self->q[i] == 0) {
        void *m = opnew(0x5c, 0x10);
        void *p = m ? init_0093f2d0(m) : 0;
        self->q[i] = p;
    }
}

typedef s32 VFn1(void *);
void nNetwork_ProtocolUnrel_vf8(s32 arg0, s32 arg1) {
    void **temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 + (arg1 * 4);
    temp_r0 = *(void ***)(temp_r4 + 0xC);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1, VFn1)(temp_r0);
        *(void ***)(temp_r4 + 0xC) = NULL;
    }
}
