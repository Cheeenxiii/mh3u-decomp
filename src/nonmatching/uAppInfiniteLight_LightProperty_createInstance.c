/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createInstance */
#include "types.h"

typedef struct {
    u32 field0;
    u32 field4;
    u32 field8;
    u32 fieldC;
    u32 field10;
    f32 field14;
} LightProperty;

extern void *uAppInfiniteLight_LightProperty_vtable[];
extern void *uAppInfiniteLight_LightProperty_alloc(u32 size, u32 align);
extern u32 lbl_1C;
extern u32 lbl_4;
extern u32 lbl_8;
extern u32 lbl_C;
extern u32 lbl_10;
extern f32 lbl_14;

void *uAppInfiniteLight_LightProperty_createInstance(void)
{
    LightProperty *obj;
    void *vt;
    void *(*fn)(void *, u32, u32);

    vt = uAppInfiniteLight_LightProperty_vtable[0];
    fn = *(void *(**)(void *, u32, u32))((u8 *)vt + 0x24);
    obj = fn(0, 0x18, 0x10);
    if (obj != 0) {
        obj->field0 = (u32)uAppInfiniteLight_LightProperty_vtable;
        obj->field4 = lbl_4;
        obj->field8 = lbl_8;
        obj->fieldC = lbl_C;
        obj->field10 = lbl_10;
        obj->field14 = lbl_14;
    }
    return obj;
}
