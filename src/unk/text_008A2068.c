typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { u8 pad[0x20c]; u32 lo:16; u32 hi:16; } Self;
extern s32 data_00ca056c[];
s32 func_008a2068(Self *self) {
    self->hi++;
    { u32 i = self->hi; i &= 0xfff; return data_00ca056c[i]; }
}
