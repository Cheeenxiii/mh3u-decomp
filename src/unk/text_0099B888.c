typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { u32 fl[0x12]; } Sub;
static __inline void set(Sub *s, u32 i) {
    u32 w = i >> 5; u32 b = i & 0x1f;
    if (w < 0x12) s->fl[w] |= 1 << b;
}
void setFlagBit_0099b888(u8 *self, u32 i) {
    set((Sub *)(self + 0x7490), i);
}
