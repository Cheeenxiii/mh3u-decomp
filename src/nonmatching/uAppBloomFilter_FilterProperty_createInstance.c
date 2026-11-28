/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createInstance */
#include "types.h"

typedef struct {
    u8 pad0[8];
    f32 x;
    f32 y;
    f32 z;
    f32 mThrethold;
    u32 mBlurCount;
} FilterProperty;

typedef struct {
    u8 pad0[0x24];
    void *(*create)(u32, u32);
} VTable;

typedef struct {
    VTable *vtable;
} Class;

extern Class *uAppBloomFilter_FilterProperty_class;
extern f32 lbl_0;
extern f32 lbl_1;
extern f32 lbl_2;
extern f32 lbl_3;
extern u32 lbl_4;

void *uAppBloomFilter_FilterProperty_createInstance(void)
{
    FilterProperty *obj;
    Class *cls;
    void *(*create)(u32, u32);

    cls = uAppBloomFilter_FilterProperty_class;
    create = cls->vtable->create;
    obj = create(0x20, 0x10);
    if (obj != 0) {
        *(u32 *)obj = lbl_4;
        obj->mThrethold = lbl_0;
        obj->x = lbl_1;
        obj->y = lbl_2;
        obj->z = lbl_3;
        obj->mThrethold = lbl_0;
        obj->mBlurCount = 1;
    }
    return obj;
}
