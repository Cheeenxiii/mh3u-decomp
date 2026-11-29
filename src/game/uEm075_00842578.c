#include "types.h"
#include "ptr.h"
typedef struct { u8 f0, f1, f2, f3; u8 pad[6]; u8 fa; u8 pad2[0x828 - 0xb]; u8 t[1]; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } S;
typedef struct { u8 pad[0xe]; u8 fe; } X;
typedef struct { u8 b[0x20]; } E;
extern P(void) data_00c1bff8;
extern E data_00c727e8;
extern X *func_00a33b50(void *, u8, u8);
extern E *func_005c06b8(void *, u8);
E *func_00842578(S *self, s32 i)
{
    P **pp = &self->p;
    u8 a = (*pp)->f3; u8 b = (*pp)->fa;
    X *x = func_00a33b50(data_00c1bff8, a, b);
    E *e = func_005c06b8(data_00c1bff8, x->fe);
    if (e == 0) return &data_00c727e8;
    return &e[(*pp)->t[i]];
}
