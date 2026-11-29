/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32;
typedef unsigned char u8;
typedef struct { s32 a, b; } P;
typedef struct { u8 pad[0x78c0]; P t[1]; } M;
extern void func_00888a14(void *, void *, void *, s32, s32, s32, s32, s32, s32);
void func_00889070(void *o, M *m, s32 i, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f)
{
    P loc;
    P *p = (P *)m;
    p += i;
    p = ((M *)p)->t;
    loc.b = p->b;
    loc.a = 0x00b52fb8;
    func_00888a14(o, m, &loc, a, b, c, d, e, f);
}
