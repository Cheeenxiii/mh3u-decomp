#include "types.h"
#include "ptr.h"

extern void clear_002860a0(void *);

void func_00947cdc(void)
{
}

void reset_00947ce0(void *arg0)
{
    clear_002860a0((u8 *)arg0 + 0xc);
    LD(s32, arg0, 0xa8) = 0;
    LD(s32, arg0, 0xa4) = -1;
    LD(f32, arg0, 0xac) = 0.0f;
    LD(s32, arg0, 0xb0) = 0;
}
