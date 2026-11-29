#include "types.h"

typedef struct Obj { u8 pad[0x2c]; void *f3f4; } Obj;
extern void func_00530e40(void *p);
extern void func_00530e54(void *p);
typedef unsigned char u8; typedef int s32;
typedef struct { u8 pad[0x18]; u8 f18; u8 p2[5]; u8 f1e; u8 p3[0x2c4-0x1f]; s32 f2c4; } Sub;
typedef struct { u8 pad[0x38]; void *f38; } Self;
extern u8 *data_00c40728;
extern void func_00531860(void *);

void func_00526fd8(Obj *self)
{
    if (self->f3f4)
        func_00530e40(self->f3f4);
}

void func_00526fec(Obj *self)
{
    if (self->f3f4)
        func_00530e54(self->f3f4);
}

void func_00527000(Self *self) {
    Sub *s = (Sub *)(data_00c40728 + 0x14);
    if (s) {
        if (s->f18 == 0) {
            s->f2c4 = 0; s->f1e = 0;
            if (self->f38) func_00531860(self->f38);
        }
    }
}

void func_00527040(void) {
    u8 *temp_r0;

    temp_r0 = data_00c40728 + 0x14;
    if ((temp_r0 != NULL) && ((*(u8 *)((u8 *)(temp_r0) + 0x18)) == 0)) {
        (*(s32 *)((u8 *)(temp_r0) + 0x2C4)) = 0;
        (*(s8 *)((u8 *)(temp_r0) + 0x1E)) = 0;
    }
}
