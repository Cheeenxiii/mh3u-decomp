#include "types.h"
#include "ptr.h"

typedef struct Al Al;
typedef void FnFree(Al *a, void *p);
typedef void *FnAlloc(Al *a, u32 size, u32 align);
typedef struct AlVt { P(void) slot[8]; FPTR(FnAlloc) alloc; P(void) s9; P(void) s10; FPTR(FnFree) free; } AlVt;
struct Al { P(AlVt) vt; };
typedef struct Self { u8 pad[0x10]; u32 n; P(void) buf; } Self;
extern u8 rZone_cGroupManager_DTI[];
extern Al *MtDTI_allocator(void *dti);
extern void rGUI_copyMemory(void *d, void *s, u32 n);

void func_0058be20(u8 *arg0, s32 arg1, u32 arg2) {
    if ((u32) (LD(u32, arg0, 0x10)) > arg2) {
        *(s32 *)(LD(s32, arg0, 0x14) + (arg2 * 4)) = arg1;
    }
}

void setItems(Self *self, u32 n)
{
    void *nb;
    Al *a;
    if (self->n == n) return;
    if (n == 0) {
        if (self->buf) {
            a = MtDTI_allocator(rZone_cGroupManager_DTI);
            CALL_FPTR(a->vt->free)(a, self->buf);
            self->buf = 0;
        }
        self->n = 0;
        return;
    }
    a = MtDTI_allocator(rZone_cGroupManager_DTI);
    nb = CALL_FPTR(a->vt->alloc)(a, n * 4, 0x10);
    if (nb == 0) return;
    if (self->buf) {
        u32 c = n <= self->n ? n : self->n;
        if (c) rGUI_copyMemory(nb, self->buf, c * 4);
        a = MtDTI_allocator(rZone_cGroupManager_DTI);
        CALL_FPTR(a->vt->free)(a, self->buf);
    }
    self->n = n;
    self->buf = nb;
}

void func_0058bf00(u8 *arg0, s32 arg1, u32 arg2) {
    if ((u32) (LD(u32, arg0, 0x10)) > arg2) {
        *(s32 *)(LD(s32, arg0, 0x1C) + (arg2 * 4)) = arg1;
    }
}
