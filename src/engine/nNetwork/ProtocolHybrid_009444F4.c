#include "types.h"
#include "ptr.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nNetwork_ProtocolHybrid_Queue_DTI;
extern void *init_00944320(void *m);
typedef struct P { u8 p[0xc]; P(void) q[4]; } P;

static void *opnew(u32 size, u32 align) {
    Allocator *a = MtDTI_allocator(&nNetwork_ProtocolHybrid_Queue_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, nNetwork_ProtocolHybrid_Queue_DTI.tag);
}
void nNetwork_ProtocolHybrid_vf7(P *self, s32 i) {
    if (self->q[i] == 0) {
        void *m = opnew(0x118, 0x10);
        void *p = m ? init_00944320(m) : 0;
        self->q[i] = p;
    }
}

void nNetwork_ProtocolUnrel_vf8(s32 arg0, s32 arg1);
