#include "types.h"
#include "ptr.h"
extern P(void) data_00c3b978;
extern void func_0058ed98(void *, s32, s32);
extern void updateBgmVolume(s32);
void func_002bd760(u8 *self)
{
    void *g = data_00c3b978;
    switch (*(u32 *)(self + 0x254)) {
    case 0: func_0058ed98(g, 0x10, 0); break;
    case 1: func_0058ed98(g, 0x10, 1); break;
    case 2: func_0058ed98(g, 0x10, 2); break;
    case 3: func_0058ed98(g, 0x10, 3); break;
    case 4: func_0058ed98(g, 0x10, 4); break;
    case 5: func_0058ed98(g, 0x10, 5); break;
    case 6: func_0058ed98(g, 0x10, 6); break;
    case 7: func_0058ed98(g, 0x10, 7); break;
    }
    updateBgmVolume(*(s32 *)(self + 0x254));
}
