/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateTransform */
#include "types.h"

extern void init_0013ca30(void *dst, void *src, void *src2);
extern void insertNode_00319e20(void *dst, void *src);

typedef struct {
    u8 pad0[0x10];
    u32 field10[2];
    u8 pad18[0x60];
    u32 field78[2];
    u32 field80[2];
} Data;

void func_0050f394(Data *self, void *arg)
{
    u32 buf[0x18];
    u32 *p;

    p = (u32 *)((u8 *)buf + 0x1c);
    p[0] = self->field10[0];
    p[1] = self->field10[1];

    p = (u32 *)((u8 *)buf + 0x14);
    p[0] = self->field10[0];
    p[1] = self->field10[1];

    p = (u32 *)((u8 *)buf + 0x8);
    p[0] = self->field80[0];
    p[1] = self->field80[1];

    buf[0] = self->field78[0];
    buf[1] = self->field78[1];

    init_0013ca30(buf, (u8 *)buf + 0x14, (u8 *)buf + 0x8);
    insertNode_00319e20(arg, buf);
}
