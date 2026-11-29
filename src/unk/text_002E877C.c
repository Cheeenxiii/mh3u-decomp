#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { u8 pad[0x78]; struct { u8 d[0x148]; } e[1]; } Self;
typedef struct { u8 head[0x40]; u8 body[0xb8]; } Buf;
extern P(void) data_00c17a08; extern void *data_00c43360; extern void *data_00c179d0;
extern s32 func_004155f8(void *g);
extern void rGUI_zeroMemory(void *p, u32 n);
extern void rGUI_copyMemory(void *d, const void *s, u32 n);
extern void func_002e6140(Self *self, Buf *b, u8 id, s32 z, s32 k);
extern void func_009992d4(void *g, void *p);
extern void func_00415b8c(void *g, void *p, s32 n, s32 a, s32 b, s32 c);
extern void func_002e8380(void *g, s32 v);
void func_002e877c(Self *self)
{
    Buf buf;
    s32 id = func_004155f8(data_00c17a08);
    rGUI_zeroMemory(&buf, 0xf8);
    func_002e6140(self, &buf, func_004155f8(data_00c17a08), 0, 0xa);
    func_009992d4(data_00c43360, buf.body);
    if (id != -1) {
        rGUI_copyMemory(self->e[id].d, buf.body, 0xa8);
        { void *g = data_00c17a08; func_00415b8c(g, &buf, 0xf8, 0x402, 0x10, 6); }
        func_002e8380(data_00c179d0, -1);
    }
}
