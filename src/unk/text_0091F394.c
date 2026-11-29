#include "types.h"

typedef struct D { u8 p[0x3d]; u8 f3d; } D;
typedef struct P { u8 p[0xd5c]; D *d; } P;
extern u8 data_00c7e9d0[], data_00c7ed50[];
extern void func_008a62b4(P *self, void *t, s32 b);
extern u8 data_00c7a138[], data_00c7a8d8[];

void func_0091f394(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    (*(s32 *)((u8 *)(temp_r0) + 0x1F8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1FC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x200)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x204)) = 0;
}

void func_0091f3b0(P *self) {
    if (self->d->f3d == 3) func_008a62b4(self, ((void *)0xc85030), 0);
    else func_008a62b4(self, ((void *)0xc84890), 0);
}

void func_0091d3fc(P *self);
