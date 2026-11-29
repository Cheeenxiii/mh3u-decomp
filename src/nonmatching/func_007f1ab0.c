/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef unsigned short u16;
typedef struct R { int kind; int p4; float f8; float fc; float f10; float f14; u8 b18; u8 pad; u16 h1a; u16 h1c; } R;
void func_007f1ab0(int unused, R *r, int b, int h0, int h1) {
r->kind = 3;
r->f8 = 0.0f;
r->fc = 0.0f;
r->f14 = 0.0f;
r->f10 = 30.0f;
r->b18 = b;
r->h1a = h0;
r->h1c = h1;
}
