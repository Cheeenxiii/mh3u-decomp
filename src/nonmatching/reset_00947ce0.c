/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void clear_002860a0(void *);

void reset_00947ce0(void *arg0)
{
    clear_002860a0((u8 *)arg0 + 0xc);
    *(s32 *)((u8 *)arg0 + 0xa8) = 0;
    *(s32 *)((u8 *)arg0 + 0xa4) = -1;
    *(f32 *)((u8 *)arg0 + 0xac) = 0.0f;
    *(s32 *)((u8 *)arg0 + 0xb0) = 0;
}
