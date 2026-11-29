#include "types.h"

void func_0046c4f8();
void func_0022d080(u8 *arg0);
void func_0046c750(s32 arg0);
s64 release_0022d104(u8 *arg0);
extern u8 data_00b52d80[];
extern u8 *func_0022d354(void *);
extern u8 *init_0046ca74(void *);
extern void func_0028416c(void *, void *);
typedef struct { u8 pad[0x28]; void *owner; u8 pad2[0x24]; void *f50; u8 pad3[0x20]; u8 f74; s32 f78; s32 f7c; u8 f80; } S;
static __inline void setOwner(S *self, void *owner) { void *o; self->owner = owner; o = self->owner; if (o) func_0028416c(o, self); }

void func_002ca298(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0046c4f8(arg0 + 0x2C, arg1, 0x506, 1, /* extra? */ 2, /* extra? */ arg2, /* extra? */ arg3);
}

void func_002ca2c8(u8 *arg0) {
    struct { s32 a, b, c; } sp4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x28));
    if (temp_r0 != NULL) {
        if (((*(s32 (**)(void *))((u8 *)(*temp_r0) + 0x18))(temp_r0) != 0) && ((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x18))(arg0) == 0)) {
            temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x28));
            (*(s32 (**)(void **, s32 *))((u8 *)(*temp_r0_2) + 0x1C))(temp_r0_2, (void *)&sp4);
            (*(s32 (**)(u8 *, s32 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x24))(arg0, (void *)&sp4);
        }
    } else if ((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x18))(arg0) == 0) {
        (*(s32 (**)(u8 *, s32, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x800A0008, 0, 0x80000000);
    }
    if (((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x18))(arg0) != 0) && ((*(s32 *)((u8 *)(arg0) + 0x7C)) == 0)) {
        (*(s32 *)((u8 *)(arg0) + 0x7C)) = 1;
        goto block_10;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x7C)) == 1) {
block_10:
        (*(s32 (**)(u8 *, s32 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x1C))(arg0, (void *)&sp4);
        func_0022d080(arg0);
        temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0x78));
        if (temp_r0_3 != NULL) {
            (*(s32 (**)(void **, s32 *))((u8 *)(*temp_r0_3) + 0x10))(temp_r0_3, (void *)&sp4);
        }
        release_0022d104(arg0);
        if ((*(u8 *)((u8 *)(arg0) + 0x80)) != 0) {
            func_0046c4f8((s32) (arg0 + 0x2C), 0, 0x504, 0, /* extra? */ 0);
        }
        (*(s32 *)((u8 *)(arg0) + 0x7C)) = 2;
    }
    func_0046c750((s32) (arg0 + 0x2C));
}

S *func_002ca42c(void *p, void *owner)
{
    S *self;
    u8 *q = func_0022d354(p); u8 *v = data_00b52d80; *(void **)q = v; q += 0x24; *(void **)q = data_00b52d80 + 0x6c; q += 8; q = init_0046ca74(q); self = (S *)(q - 0x2c);
    setOwner(self, owner);
    self->f78 = 0;
    self->f50 = (u8 *)self + 0x24;
    self->f7c = 0;
    self->f80 = 0;
    self->f74 = 0;
    return self;
}
