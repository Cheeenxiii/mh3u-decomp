#include "types.h"
typedef struct { u8 r, g, b, a; } Col;
static __inline void set(Col *c, u8 r, u8 g, u8 b, u8 a) { c->r = r; c->g = g; c->b = b; c->a = a; }
void setColor_008717c8(Col *c, u8 r, u8 g, u8 b) { set(c, r, g, b, 0xff); }
