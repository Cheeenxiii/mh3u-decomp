typedef unsigned short u16; typedef unsigned u32;
typedef struct R { char pad[0x20]; u16 s[8]; } R;
u16 func_00590c80(R *r, u32 i)
{
    u32 x = r->s[i];
    if (x == 0) x = 1;
    x = (x * 0xb0) % 0xff53u;
    r->s[i] = x;
    return r->s[i];
}
