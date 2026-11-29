

typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef unsigned short u16;
extern u16 data_00b91572[];
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef unsigned short u16; typedef short s16;
typedef struct { s16 x, y; } P;

void func_0051b380(s32 *a, s32 *b, u32 i)
{
    if (i < 0x56) {
        u16 v = data_00b91572[i];
        *a = (v % 9) * 0x36;
        *b = (v / 9) * 0x36;
    }
}

void func_0051b3e0(P *a, P *b, u8 i)
{
    a->x = (i % 12) * 16;
    a->y = (i / 12) * 16 + 16;
    b->x = a->x + 16;
    b->y = a->y + 16;
}
