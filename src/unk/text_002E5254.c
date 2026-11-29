#include "types.h"

s32 func_00415bdc(s32 arg0);
extern u8 *data_00c17a08;
typedef struct { u8 pad[0x1e]; u8 f1e; u8 pad2[0x1d]; u8 a[0x1460]; } T;
extern void rGUI_zeroMemory(void *, u32);

void func_002e5254(s32 arg0) {
    if (((*(u8 *)((u8 *)(data_00c17a08) + 0x120)) == 1) && (func_00415bdc((s32) data_00c17a08) != 0)) {
        (*(s8 *)((u8 *)((arg0 + 0x1B00)) + 0x66)) = 1;
        (*(s8 *)((u8 *)((arg0 + 0x1800)) + 0x364)) = 1;
    }
}

void func_002e52a0(s32 arg0) {
    if (((*(u8 *)((u8 *)(data_00c17a08) + 0x120)) == 1) && (func_00415bdc((s32) data_00c17a08) != 0)) {
        (*(s8 *)((u8 *)((arg0 + 0x1B00)) + 0x66)) = 0;
        (*(s8 *)((u8 *)((arg0 + 0x1800)) + 0x364)) = 1;
    }
}

void func_002e52f0(T *self)
{
    rGUI_zeroMemory((u8 *)self + 0x1578, 0x5c0);
    rGUI_zeroMemory((u8 *)self + 0x3c, 0x1460);
    *(s32 *)((u8 *)self + 0x1b40) = 0;
    self->f1e = 0;
}
