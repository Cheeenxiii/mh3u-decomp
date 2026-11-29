typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { u32 w[0x42]; u32 v[0x400]; } St;   /* 0x1108 */
typedef struct { u32 idx:12; u32 rest:20; } Ix;
typedef struct { u8 pad[4]; s32 n; u8 pad2[0x118]; St cur; St st[5]; u8 pad3[0x28]; s32 cnt; } S;
extern Ix data_00b3c620[8];
extern void rGUI_copyMemory(void *d, const void *s, u32 n);
#define R(k) self->cur.v[data_00b3c620[k].idx] = self->st[self->cnt].w[0x3a + k]
void popEntry_0055d364(S *self, s32 all) {
    self->cnt--;
    if (all) {
        rGUI_copyMemory(&self->cur, &self->st[self->cnt], 0x108 + self->n * 4);
    } else {
        rGUI_copyMemory(&self->cur, &self->st[self->cnt], 0x108);
        R(0); R(1); R(2); R(3); R(4); R(5); R(6); R(7);
    }
}
