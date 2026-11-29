/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect006.h"

typedef struct uEffect006_vf16_Object uEffect006_vf16_Object;

typedef void (*uEffect006_vf16_Callback)(uEffect006_vf16_Object *);

typedef struct uEffect006_vf16_VTable {
    uEffect006_vf16_Callback methods[16];
} uEffect006_vf16_VTable;

struct uEffect006_vf16_Object {
    const uEffect006_vf16_VTable *vtable;
    u32 flags;
};

typedef struct uEffect006_vf16_ObjectList {
    u8 padding[0x18];
    uEffect006_vf16_Object *objects[13];
} uEffect006_vf16_ObjectList;

void uEffect006_vf16(uEffect006 *this)
{
    u32 flags;
    u32 state;
    u32 i;
    uEffect006_vf16_ObjectList *list;
    uEffect006_vf16_Object *object;

    flags = *(u32 *)((u8 *)this + 4);
    if ((flags & 0x2000) == 0 &&
        ((flags & 7) == 2 || (flags & 7) == 1)) {
        *(u32 *)((u8 *)this + 4) = (flags & 0xfffffff8) | 3;
    }

    list = *(uEffect006_vf16_ObjectList **)((u8 *)this + 0x120);
    object = list->objects[12];
    if (object != 0) {
        state = object->flags & 7;
        if (state == 2 || state == 1) {
            if (state == 2 || state == 1) {
                object->vtable->methods[16](object);
                list = *(uEffect006_vf16_ObjectList **)((u8 *)this + 0x120);
                list->objects[12] = 0;
            }
        } else {
            list->objects[12] = 0;
        }
    }

    for (i = 0; i < 12; i++) {
        list = *(uEffect006_vf16_ObjectList **)((u8 *)this + 0x120);
        object = list->objects[i];
        if (object != 0) {
            state = object->flags & 7;
            if (state == 2 || state == 1) {
                if (state == 2 || state == 1) {
                    object->vtable->methods[16](object);
                    list = *(uEffect006_vf16_ObjectList **)((u8 *)this + 0x120);
                    list->objects[i] = 0;
                }
            } else {
                list->objects[i] = 0;
            }
        }
    }
}
