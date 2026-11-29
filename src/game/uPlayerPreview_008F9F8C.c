typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef unsigned short u16; typedef short s16;
typedef struct { u16 f0; u32 f4; u32 f8; } Ent;
typedef struct { Ent ent[2]; s32 f18; u8 f1c; u8 f1d; s16 f1e; } E;
extern void func_008f2cc8(void *, u32, u32, u32, s32);
extern void func_008a6254(void *, u32, u32, u32);
extern void func_008a62b4(void *, s32, s32);
extern void func_008f156c(void *, s32, s32);
static void st(void *self, s32 v) { func_008f156c(self, v, 0); }
s32 uPlayerPreview_setupUnit_008f9f8c(void *self, E *e, s32 force)
{
    u32 i;
    s32 r;
    Ent *q;
    if (force != 0 || e->ent[0].f0 == 0xffff) {
        i = 1;
        r = 2;
    } else {
        i = 0;
        r = 1;
    }
    q = &e->ent[i];
    if (q->f4 & 0x80000000)
        func_008f2cc8(self, q->f0, q->f4 & 0x7fffffff, q->f8, 1);
    else
        func_008a6254(self, q->f0, q->f4, q->f8);
    if (e->f1d == i) func_008a62b4(self, e->f18, 0);
    if (e->f1c == i) st(self, e->f1e);
    return r;
}
