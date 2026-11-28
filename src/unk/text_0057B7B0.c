#include "types.h"

extern void **data_00c406a0;
extern void func_0057bfa8(void *self, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);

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

void func_0057b818(void *self, s32 a, s32 b, s32 c, s32 d)
{
    func_0057bfa8(self, a, b, c, d, 3, 0);
}
