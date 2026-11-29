#include "types.h"
#include "ptr.h"

s32 setPositionIfChanged(s32, s32);

typedef s32 VFn3D(void **, s32);
void func_0019f164(void **self, s32 a, s32 b)
{
  s32 r = VCALL(self, 0x3D, VFn3D)(self, a);
  if (r != 0)
  {
    setPositionIfChanged(r, b);
  }
}

void func_0019f194(u8 *self, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = LDP(void, self, 0x40);
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 0x15C) = (s32) (arg1 << 0xC);
    }
}
