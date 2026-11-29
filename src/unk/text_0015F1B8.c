#include "ptr.h"
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
extern s32 dispatchMessage_00162934(void *, s32, u8 *, s32, s32);
extern void *func_001a4188(u32, u32);
extern void *init_001a40fc(void *);
extern void func_001a2f00(void *, u8, void *, void *, s32, f32);
extern void sUnit_addBottom(void *, s32, void *, unsigned long long);
extern P(void) data_00ca898c;
void func_0015f1b8(void *self, u8 b, void *c, void *d, s32 e, f32 x) {
  if (dispatchMessage_00162934(self, 0, &b, e, 0xff)) {
    void *m = func_001a4188(0xe0, 0x10); void *p = m ? init_001a40fc(m) : 0;
    func_001a2f00(p, b, c, d, e, x);
    sUnit_addBottom(data_00ca898c, 0xd, p, (unsigned long long)0);
  }
}
