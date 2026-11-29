#include "types.h"

s32 setPositionIfChanged(s32, s32);

void func_0019f164(void **self, s32 a, s32 b)
{
  s32 r = (*(s32 (**)(void **, s32))((char *) *self + 0xF4))(self, a);
  if (r != 0)
  {
    setPositionIfChanged(r, b);
  }
}

void func_0019f194(u8 *self, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(self) + 0x40));
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 0x15C)) = (s32) (arg1 << 0xC);
    }
}
