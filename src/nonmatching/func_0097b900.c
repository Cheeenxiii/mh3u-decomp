/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef unsigned u32; typedef float f32;
typedef struct W3 { u32 x, y, z; } W3;
typedef struct Box { W3 a; f32 aw; W3 b; f32 bw; f32 r0, r1; u8 flag; } Box;
void func_0097b900(Box *o, const W3 *p, const W3 *q, u32 flag, f32 s0, f32 s1)
{
    o->a.x = p->x; o->a.y = p->y; o->a.z = p->z;
    o->aw = 0.0f;
    o->b.x = q->x; o->b.y = q->y; o->b.z = q->z;
    o->bw = 0.0f;
    o->r0 = s0;
    o->r1 = s1;
    o->flag = flag;
}
