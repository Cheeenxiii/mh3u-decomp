#include "types.h"

typedef struct { u8 r, g, b, a; } Col;
static __inline void set(Col *c, u8 r, u8 g, u8 b, u8 a) { c->r = r; c->g = g; c->b = b; c->a = a; }
void setColor_008717c8(Col *c, u8 r, u8 g, u8 b) { set(c, r, g, b, 0xff); }


s32 setColor_008717e0(u8 *arg0, s8 arg1, s8 arg2, s8 arg3, s32 arg4) {
    (*(s8 *)((u8 *)(arg0) + 0)) = arg1;
    (*(s8 *)((u8 *)(arg0) + 1)) = arg2;
    (*(s8 *)((u8 *)(arg0) + 2)) = arg3;
    (*(s8 *)((u8 *)(arg0) + 3)) = (s8) arg4;
    return (s32) arg0;
}
