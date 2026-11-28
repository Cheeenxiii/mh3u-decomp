#include "types.h"
typedef struct Sub { s32 x; } Sub;
typedef struct S { u8 pad[0x658]; Sub sub; } S;
Sub *func_00625828(S *self)
{
    return &self->sub;
}
