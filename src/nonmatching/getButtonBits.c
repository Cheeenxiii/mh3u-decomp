/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 d[0xb4]; } E;
typedef struct { u8 pad[0x7480]; u8 on; u8 p1[0xa3]; u32 lo:16; u32 hi:16; } W;
u32 getButtonBits(void *self, s32 bit) { u32 r = 0; s32 i; s32 n; for (i = 0, n = 8; n != 0; n--, i++) { W *w = (W *)((E *)self + i); if (w->on && (w->hi & (1 << bit))) r |= 1 << i; } return r; }
