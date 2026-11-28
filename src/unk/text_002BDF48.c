#include "types.h"
extern void *data_00c3b978;
extern void func_0058ed98(void *, s32, s32);
void func_002bdf48(u8 *self)
{
    void *g = data_00c3b978;
    switch (*(s32 *)(self + 0x264)) {
    case 0: func_0058ed98(g, 0x13, 0); break;
    case 1: func_0058ed98(g, 0x13, 1); break;
    }
}
