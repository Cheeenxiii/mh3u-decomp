#include "types.h"
typedef struct { u8 pad[0x14]; u8 *p; } T;
u8 *func_00256a5c(T *self)
{
    u8 *p = self->p;
    if (p) return p + 0x1d8;
    return 0;
}
