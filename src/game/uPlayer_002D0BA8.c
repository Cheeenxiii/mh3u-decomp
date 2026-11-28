#include "types.h"
extern s32 func_002d2078(void *);
extern __weak void uPlayer_requestEffect(void *, s32, s32, void *, s32);
void func_002d0ba8(void *self, void *a)
{
    uPlayer_requestEffect(self, func_002d2078(a) ? 0x2c : 0x18, 0, a, 0);
}
