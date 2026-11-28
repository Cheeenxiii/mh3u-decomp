/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_003e2dc8(void);
extern void func_00309ce0(void *);

void func_00438008(void)
{
    u8 *self;
    u32 tmp;

    self = (u8 *)func_003e2dc8();
    *(u32 *)self = 0;
    tmp = *(u32 *)(self + 0x354);
    tmp &= ~8u;
    *(u32 *)(self + 0x338) = 0;
    *(u32 *)(self + 0x354) = tmp;
    *(u32 *)(self + 0x30) = 0;
    func_00309ce0(self);
    *(u32 *)self = 0;
    *(u32 *)(self + 0x338) = 0;
    func_00309ce0(self);
    *(u32 *)(self + 0x358) = 1;
    *(u32 *)(self + 0x340) = 0;
    *(u32 *)(self + 0x35c) = 1;
    *(float *)(self + 0x360) = 0.0f;
    *(float *)(self + 0x364) = 0.0f;
    *(float *)(self + 0x368) = 0.0f;
    tmp = *(u32 *)(self + 0x374);
    tmp &= ~1u;
    *(u32 *)(self + 0x36c) = 0;
    *(u32 *)(self + 0x374) = tmp;
    *(u32 *)(self + 0x370) = 0;
}
