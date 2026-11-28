#include "types.h"

s32 releaseObjects();
extern u8 *data_00ca87d8;
typedef struct Obj { u8 pad[0x3c]; void *f3f4; } Obj;
extern void func_0052d524(void *p);
extern void func_0052d554(void *p);

void func_00525654(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x3C)) != 0) {
        releaseObjects();
    }
    (*(s32 *)((u8 *)(data_00ca87d8) + 0x64)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x3E8));
}

void func_00525680(Obj *self)
{
    if (self->f3f4)
        func_0052d524(self->f3f4);
}

void func_00525694(Obj *self)
{
    if (self->f3f4)
        func_0052d554(self->f3f4);
}
