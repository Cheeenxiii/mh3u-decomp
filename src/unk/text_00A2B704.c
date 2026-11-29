#include "types.h"
typedef struct { u8 pad[0x4]; u8 *p; } T;


u8 *func_00a2b704(T *self)
{
    u8 *p = self->p;
    if (p) return p + 0xc;
    return 0;
}
