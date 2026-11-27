#include "types.h"

extern u8 data_00b85668;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);

void func_00a87384(void)
{
    func_004f643c(&data_00b85668, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
