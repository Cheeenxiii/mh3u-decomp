typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { u8 pad[0x2280]; u8 f[0xb]; } S;
static s32 cnt(u8 *p) { s32 n = 0; s32 i; for (i = 0; i < 0xb; i++) { if (p[i] != 1 && p[i] != 0) n++; } return n; }
s32 func_00a39f9c(S *self) {
    if (cnt(self->f) != 0) return 0;
    return 1; }
