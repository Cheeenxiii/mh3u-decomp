#include "types.h"

extern void **data_00c406a0;

void func_0057b7b0(u32 arg0) {
    void **p;

    if (arg0 >= 0x5FDU) {
        arg0 = 0;
    }
    p = *data_00c406a0;
    (*(s32 (**)(void **, s32, u32))((u8 *)p + 0x8C))(data_00c406a0, 5, arg0);
}

void func_0057b7e4(u32 arg0) {
    void **p;

    if (arg0 >= 0x5FDU) {
        arg0 = 0;
    }
    p = *data_00c406a0;
    (*(s32 (**)(void **, s32, u32))((u8 *)p + 0x8C))(data_00c406a0, 4, arg0);
}
