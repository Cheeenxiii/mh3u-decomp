/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
typedef struct { u8 pad[0xe8]; u32 v[8]; u8 pad2[0x1108 - 0x108]; } E;
typedef struct { s32 f0; s32 f4; u8 pad[0x120 - 8]; u8 src[0x108]; u32 f228[0x400]; E e[5]; u8 pad3[0x6778 - 0x1228 - 5 * 0x1108]; s32 n; } Self;
extern u32 data_00b3c620[8];
extern void rGUI_copyMemory(void *, const void *, u32);
void addRequest_0055f6b0(Self *self, s32 flag)
{
    s32 *pn = &self->n;
    E *e = &self->e[*pn];
    if (flag) {
        rGUI_copyMemory(e, self->src, 0x108 + self->f4 * 4);
    } else {
        u32 k;
        rGUI_copyMemory(e, self->src, 0x108);
        for (k = 0; k < 8; k++)
            self->e[*pn].v[k] = self->f228[data_00b3c620[k] & 0xfff];
    }
    (*pn)++;
}
