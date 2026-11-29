#include "types.h"

typedef struct Al Al;
typedef struct AlVt { void *slot[8]; void *(*alloc)(Al *a, u32 size, u32 align); void *s9; void *s10; void (*free)(Al *a, void *p); } AlVt;
struct Al { AlVt *vt; };
typedef struct Self { u8 pad[0x10]; u32 n; void *buf; } Self;
extern u8 rZone_cGroupManager_DTI[];
extern Al *MtDTI_allocator(void *dti);
extern void rGUI_copyMemory(void *d, void *s, u32 n);

void func_0058be20(u8 *arg0, s32 arg1, u32 arg2) {
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x10)) > arg2) {
        *(s32 *)((*(s32 *)((u8 *)(arg0) + 0x14)) + (arg2 * 4)) = arg1;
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
            a->vt->free(a, self->buf);
            self->buf = 0;
        }
        self->n = 0;
        return;
    }
    a = MtDTI_allocator(rZone_cGroupManager_DTI);
    nb = a->vt->alloc(a, n * 4, 0x10);
    if (nb == 0) return;
    if (self->buf) {
        u32 c = n <= self->n ? n : self->n;
        if (c) rGUI_copyMemory(nb, self->buf, c * 4);
        a = MtDTI_allocator(rZone_cGroupManager_DTI);
        a->vt->free(a, self->buf);
    }
    self->n = n;
    self->buf = nb;
}

void func_0058bf00(u8 *arg0, s32 arg1, u32 arg2) {
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x10)) > arg2) {
        *(s32 *)((*(s32 *)((u8 *)(arg0) + 0x1C)) + (arg2 * 4)) = arg1;
    }
}
