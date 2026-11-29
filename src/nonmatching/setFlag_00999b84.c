/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct Fl { u8 p[0xb0]; u32 bits[8]; } Fl;
typedef struct G { u8 p[0x14]; Fl fl; } G;
extern P(G) data_00c3b978;
static __inline void setBit(Fl *f, s32 i, s32 on) {
    if (on) f->bits[i / 32] |= 1 << (i % 32);
    else f->bits[i / 32] &= ~(1 << (i % 32));
}
void setFlag_00999b84(void *self, s32 i, s32 on) {
    if (i < 0) return;
    setBit(&data_00c3b978->fl, i, on);
}
