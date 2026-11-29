#include "types.h"
#include "ptr.h"

typedef struct { u8 pad[0x4]; P(u8) p; } T;

u8 *func_00a2b704(T *self)
{
    u8 *p = self->p;
    if (p) return p + 0xc;
    return 0;
}

u32 func_00a2b714(u8 *arg0) {
    u32 var_r0;

    var_r0 = LD(u32, arg0, 8);
    if (var_r0 > 0xCU) {
        var_r0 -= 0xC;
    }
    return var_r0;
}
