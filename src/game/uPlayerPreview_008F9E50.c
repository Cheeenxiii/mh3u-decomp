typedef unsigned int u32; typedef unsigned char u8; typedef int s32; typedef unsigned short u16; typedef short s16;
typedef struct { u16 id; u8 p[2]; s32 a, b; } E;
typedef struct { E e[2]; s32 f18; u8 f1c; u8 f1d; s16 f1e; } S;
extern void func_008a6254(void *, s32, s32, s32);
extern void func_008a62b4(void *, s32, s32);
extern void uPlayerPreview_setJointVisible(void *, s32, s32, s32);
static void vh_uPlayerPreview_setJointVisible_235(void * a0, s32 a1, s32 a2, s32 a3) { uPlayerPreview_setJointVisible(a0, a1, a2, a3); }
s32 uPlayerPreview_setupUnit(void *self, S *s, s32 flag) {
    s32 i, r;
    if (flag == 0 && s->e[0].id != 0xffff) { i = 0; r = 1; }
    else { i = 1; r = 2; }
    func_008a6254(self, s->e[i].id, s->e[i].a, s->e[i].b);
    if (s->f1d == i) func_008a62b4(self, s->f18, 0);
    if (s->f1c == i) { s32 a = 0; s32 z = a; vh_uPlayerPreview_setJointVisible_235(self, s->f1e, a, z); }
    return r;
}
