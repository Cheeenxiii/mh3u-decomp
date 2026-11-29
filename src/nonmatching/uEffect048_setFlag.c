/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x108]; u32 w[16]; } O;
void uEffect048_setFlag(void *self, O *o, u32 i) { s32 k; for (k = 0; k < 16; k++) o->w[k] = 0; o->w[i >> 5] &= ~(1 << (i & 0x1f)); o->w[i >> 5] |= 1 << (i & 0x1f); }
