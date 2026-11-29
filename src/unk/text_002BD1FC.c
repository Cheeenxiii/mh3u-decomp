#include "types.h"
#include "ptr.h"
extern P(void) data_00c3b978;
extern void func_0058ed98(void *, s32, s32);
extern void func_002d25e8(s32);
void updateState_002bd1fc(u8 *self)
{
    void *g = data_00c3b978;
    switch (*(u32 *)(self + 0x258)) {
    case 0: func_0058ed98(g, 0x11, 0); break;
    case 1: func_0058ed98(g, 0x11, 1); break;
    case 2: func_0058ed98(g, 0x11, 2); break;
    case 3: func_0058ed98(g, 0x11, 3); break;
    case 4: func_0058ed98(g, 0x11, 4); break;
    case 5: func_0058ed98(g, 0x11, 5); break;
    case 6: func_0058ed98(g, 0x11, 6); break;
    case 7: func_0058ed98(g, 0x11, 7); break;
    }
    func_002d25e8(*(s32 *)(self + 0x258));
}
