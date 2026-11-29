typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
extern s32 func_008ed464(void *, s32, s32, s32, s32);
s32 setupTextureBank(void *self, s32 f) { s32 r;
  switch (f) {
  case 0x20000000: r = func_008ed464(self, 0, 0x2000, 0x6000, 0); break;
  case 0x4000000: r = func_008ed464(self, 0, 0xe000, 0x2000, 0); break;
  case 0x8000000: r = func_008ed464(self, 0, 0x6000, 0xa000, 0); break;
  case 0x10000000: r = func_008ed464(self, 0, 0xa000, 0xe000, 0); break;
  case 0x200000: r = func_008ed464(self, 1, 0x2000, 0x6000, 0); break;
  case 0x40000: r = func_008ed464(self, 1, 0xe000, 0x2000, 0); break;
  case 0x80000: r = func_008ed464(self, 1, 0x6000, 0xa000, 0); break;
  case 0x100000: r = func_008ed464(self, 1, 0xa000, 0xe000, 0); break;
  default: r = 0; break; }
  return r; }
