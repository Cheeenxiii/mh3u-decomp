typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct Alloc Alloc;
struct Alloc { struct { void *p[8]; void *(*alloc)(Alloc *, u32, u32); void *q[2]; void (*free)(Alloc *, void *); } *vt; };
typedef struct { void *vt; u32 count; u32 cap; s32 fc; void **arr; } Arr;
extern u8 MtArray_DTI[];
extern Alloc *MtDTI_allocator(void *);
extern void rGUI_zeroMemory(void *, u32);
extern void rGUI_copyMemory(void *, void *, u32);
void pushBack_0087100c(Arr *self, void *v) {
    if (self->count < self->cap) {
        self->arr[self->count++] = v;
    } else {
        u32 ncap = self->cap + 0x10;
        Alloc *a = MtDTI_allocator(MtArray_DTI);
        void **nb = a->vt->alloc(a, ncap * 4, 0x10);
        rGUI_zeroMemory(nb, ncap * 4);
        rGUI_copyMemory(nb, self->arr, self->count * 4);
        a = MtDTI_allocator(MtArray_DTI);
        a->vt->free(a, self->arr);
        self->cap = ncap;
        self->arr = nb;
        self->arr[self->count++] = v;
    }
}
