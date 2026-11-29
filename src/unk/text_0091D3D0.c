#include "types.h"
#include "ptr.h"

typedef struct D { u8 p[0x3d]; u8 f3d; } D;
typedef struct P { u8 p[0xd5c]; P(D) d; } P;
extern u8 data_00c7e9d0[], data_00c7ed50[];
extern void func_008a62b4(P *self, void *t, s32 b);
extern u8 data_00c7a138[], data_00c7a8d8[];

void func_0091d3d0(P *self) {
    if (self->d->f3d == 3) func_008a62b4(self, data_00c7ed50, 0);
    else func_008a62b4(self, data_00c7e9d0, 0);
}

void func_0091d3fc(P *self) {
    if (self->d->f3d == 3) func_008a62b4(self, data_00c7a8d8, 0);
    else func_008a62b4(self, data_00c7a138, 0);
}

void func_0091d428(P *self) {
    if (self->d->f3d == 3) func_008a62b4(self, ((void *)0xc85210), 0);
    else func_008a62b4(self, ((void *)0xc84a70), 0);
}

void func_0091d3fc(P *self);

void func_0091d454(P *self) {
    if (self->d->f3d == 3) func_008a62b4(self, ((void *)0xc7ec70), 0);
    else func_008a62b4(self, ((void *)0xc7e8f0), 0);
}

void func_0091d3fc(P *self);
