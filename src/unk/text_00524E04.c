#include "types.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl {
    void *slot[9];
    void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag);
};
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI sID_IDGalleryMenu_DTI;
typedef struct Obj { u8 pad[0x2c]; void *f2c; u8 pad2[0xc]; void *f3c; } Obj;
extern void setVisible_0052d31c(void *o);
extern void func_00530678(void *o);
extern void func_0052d354(void *o);

void *func_00524e04(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sID_IDGalleryMenu_DTI);
    return a->vt->alloc(a, size, align, sID_IDGalleryMenu_DTI.tag);
}

void func_00524e3c(Obj *self)
{
    if (self->f3c)
        setVisible_0052d31c(self->f3c);
    if (self->f2c)
        func_00530678(self->f2c);
}

void func_00524e68(Obj *self)
{
    if (self->f3c)
        func_0052d354(self->f3c);
    if (self->f2c)
        func_00530678(self->f2c);
}
