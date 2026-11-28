/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updatePosition */
#include "types.h"

typedef struct {
    u8 pad0[0x108];
    void (*unk108)(void*);
} VTable;

typedef struct {
    VTable* vtable;
    u8 pad4[0x18C];
    u32 unk190;
    u32 unk194;
} Obj;

extern f32 lbl_00389418;
extern void func_00535820(f32* tmp, Obj* self);

void func_00389418(Obj* self, u32 flag)
{
    f32 tmp[4];

    if (flag != 0) {
        self->unk194 = self->unk190;
    } else {
        if (self->unk194 != 0) {
            self->unk194 = 0;
            func_00535820(tmp, self);
            tmp[1] = tmp[1] - lbl_00389418;
            if (self->unk190 != 0) {
                tmp[1] = tmp[1] - lbl_00389418;
            }
            self->vtable->unk108(self);
        }
    }
}
