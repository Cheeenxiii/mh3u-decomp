#include "types.h"
#include "ptr.h"
typedef struct B { u8 p[0x108]; u32 bits[16]; } B;
typedef struct H { u8 p[0x18]; P(B) f18; } H;
typedef struct A { u8 p[0x148]; P(H) f148; } A;
static __inline void clr(B *b) { b->bits[0] = 0; b->bits[1] = 0; b->bits[2] = 0; b->bits[3] = 0; b->bits[4] = 0; b->bits[5] = 0; b->bits[6] = 0; b->bits[7] = 0; b->bits[8] = 0; b->bits[9] = 0; b->bits[10] = 0; b->bits[11] = 0; b->bits[12] = 0; b->bits[13] = 0; b->bits[14] = 0; b->bits[15] = 0;  }
static __inline void set(B *b, u32 i, u32 v) { u32 n = i >> 5; u32 s = i & 0x1f; b->bits[n] = (b->bits[n] & ~(1u << s)) | (v << s); }
void clearFlag_001b6078(A *self_in, u32 i)
{ A * self = self_in;
    clr(self->f148->f18);
    if (i < 0x13) set(self->f148->f18, i, 1);
}
