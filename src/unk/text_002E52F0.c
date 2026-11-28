#include "types.h"
typedef struct { u8 pad[0x1e]; u8 f1e; u8 pad2[0x1d]; u8 a[0x1460]; } T;
extern void rGUI_zeroMemory(void *, u32);
void func_002e52f0(T *self)
{
    rGUI_zeroMemory((u8 *)self + 0x1578, 0x5c0);
    rGUI_zeroMemory((u8 *)self + 0x3c, 0x1460);
    *(s32 *)((u8 *)self + 0x1b40) = 0;
    self->f1e = 0;
}
