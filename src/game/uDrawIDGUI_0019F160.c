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
