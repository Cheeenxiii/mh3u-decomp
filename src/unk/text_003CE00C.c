#include "types.h"

typedef struct Obj { u8 pad[0x60]; u8 fa4; } Obj;

void func_003ce00c(void) {

}

void func_003ce010(Obj *self)
{
    self->fa4 = 1;
}
