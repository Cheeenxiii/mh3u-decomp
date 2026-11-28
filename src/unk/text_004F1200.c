#include "types.h"

typedef struct Obj { u8 pad[0x1d]; u8 fa4; } Obj;
extern s8 data_00caa13c;

void func_004f1200(Obj *self)
{
    self->fa4 = 1;
}

void func_004f120c(s8 arg0) {
    data_00caa13c = arg0;
}
