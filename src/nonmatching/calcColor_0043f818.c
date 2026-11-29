/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32;
typedef int s32;
typedef float f32;
typedef struct { u32 r:8; u32 g:8; u32 b:8; u32 a:8; } Col;
typedef struct { Col a, b; } P2;
typedef struct { char pad[0x80]; u32 seed; char pad2[0x48]; u32 fl; P2 c; } N;
extern f32 data_00ca456c[];
extern u32 data_00ca056c[];
static __inline f32 rnd(N *n) { n->seed++; return data_00ca456c[n->seed & 0xfff]; }
void calcColor_0043f818(Col *out, N *n)
{
    u32 fl = n->fl;
    if (fl & 0xf) {
        P2 p = n->c;
        f32 k = 256.0f;
        s32 al;
        if (fl & 0x10) {
            f32 fr = rnd(n);
            f32 fg = rnd(n);
            f32 fb = rnd(n);
            f32 fa = rnd(n);
            out->r = p.a.r + (((p.b.r - p.a.r) * (s32)(fr * k)) >> 8);
            out->g = p.a.g + (((p.b.g - p.a.g) * (s32)(fg * k)) >> 8);
            out->b = p.a.b + (((p.b.b - p.a.b) * (s32)(fb * k)) >> 8);
            al = p.a.a + (((p.b.a - p.a.a) * (s32)(fa * k)) >> 8);
        } else {
            s32 t = (s32)(rnd(n) * k);
            out->r = p.a.r + (((p.b.r - p.a.r) * t) >> 8);
            out->g = p.a.g + (((p.b.g - p.a.g) * t) >> 8);
            out->b = p.a.b + (((p.b.b - p.a.b) * t) >> 8);
            al = p.a.a + (((p.b.a - p.a.a) * t) >> 8);
        }
        out->a = al;
    } else {
        if (fl & 0x20) {
            n->seed++;
            if (data_00ca056c[n->seed & 0xfff] & 1) {
                *out = n->c.a;
                return;
            }
            *out = n->c.b;
            return;
        }
        *out = n->c.a;
    }
}
