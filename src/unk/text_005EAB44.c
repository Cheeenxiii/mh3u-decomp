typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u16 a, val, cnt, d; } E;
typedef struct { u8 pad[0x14]; u16 h14; u8 p2[0x77a]; E a[10]; E b[10]; } S;
static __inline u16 sum(S *o, E *t) { u16 r = 0; s32 i; for (i = 0; i < 10; i++) {  if (t[i].cnt) { u16 m; if (o->h14) m = 1; else m = t[i].val; r += t[i].cnt * m; } } return r; }
s32 func_005eab44(void *self, S *o) { u16 a = sum(o, o->a); u16 b = sum(o, o->b); if (a == 0 || a > b) return 0; return 1; }
