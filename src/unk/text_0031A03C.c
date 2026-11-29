#include "types.h"

typedef struct Obj { void *vt; s32 f4; } Obj;
extern void *MtPropertyList_vftable;

s32 countNodes(u8 *arg0) {
    s32 var_r0;
    u8 *var_r1;

    var_r1 = (*(void **)((u8 *)(arg0) + 4));
    var_r0 = 0;
    if (var_r1 != NULL) {
        do {
            var_r1 = (*(void **)((u8 *)(var_r1) + 0x34));
            var_r0 += 1;
        } while (var_r1 != NULL);
    }
    return var_r0;
}

Obj *func_0031a060(Obj *self)
{
    self->vt = &MtPropertyList_vftable;
    self->f4 = 0;
    return self;
}
