typedef int s32; typedef unsigned char u8; typedef unsigned short u16;
typedef struct { u8 a; u8 p; u16 b; s32 c, d, e; } S;
typedef struct { s32 w[4]; } W;
s32 func_005f375c(void *self, S *s, u8 a, u16 b) {
    W *w = (W *)s;
    w->w[0] = 0; w->w[1] = 0; w->w[2] = 0; w->w[3] = 0;
    s->a = a; s->b = b;
    return 0;
}
