/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createInstance */
#include "types.h"

typedef struct {
    u8 pad0[0x48];
    s32 mRefCount;
    u32 mAttr;
    u32 mSize;
    u64 mID;
} rTexture;

typedef struct {
    u8 pad0[0x24];
    void *(*func)(u32, u32);
} AllocatorVtbl;

typedef struct {
    AllocatorVtbl *vtbl;
} Allocator;

extern Allocator *gAllocator;
extern u32 gTextureAttr;
extern void *func_97e064(void);

void rTexture_createInstance(rTexture *self)
{
    self->mID = 0;
    self->mRefCount = 0;
    self->mAttr = gTextureAttr;
    self->mSize = 0x10;
    {
        u8 *p = (u8 *)self;
        f32 z = 0.0f;
        *(f32 *)(p + 0xd0) = z;
        *(f32 *)(p + 0xd4) = z;
        *(u32 *)(p + 0xd8) = 0;
        *(u32 *)(p + 0xdc) = 0;
        *(u32 *)(p + 0xe0) = 0;
        *(u32 *)(p + 0xe4) = 0;
        *(u8 *)(p + 0xe8) = 0;
        *(u32 *)(p + 0xcc) = 0;
    }
    gAllocator->vtbl->func(0xf0, 0x10);
}
