#include "types.h"
#include "ptr.h"
typedef struct Sub { u8 pad[0x5e24]; u8 a[0x100]; } Sub;
typedef struct G { u8 pad[0x18]; Sub s; } G;
extern P(G) data_00c43360;
static __inline u8 get(Sub *s, s32 i) { return s->a[i]; }
u8 func_005eba8c(void *self, s32 i)
{
    return get(&data_00c43360->s, i);
}
