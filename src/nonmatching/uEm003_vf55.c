/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"

extern void FUN_006a4598(void *);
extern void FUN_00198308(void *, int, void *);
extern void FUN_00198a08(void *, int, void *);
extern void FUN_001981a0(void *, int, void *);
extern void FUN_0019aa90(void *, int, u32);
extern void FUN_001997e4(void *, int, int);
extern u32 DAT_0069d6b8;
extern u32 DAT_0069d6bc;

void uEm003_vf55(void *this_, u32 param_1, u32 param_2, u32 param_3)
{
    u8 *base;
    u8 *field;
    u8 buf[4];
    u16 uVar1;
    u32 *p;

    base = (u8 *)this_ + 0x1e7c;
    field = (u8 *)this_ + 0x1a48;
    FUN_006a4598(this_);

    p = (u32 *)*(u32 *)field;
    buf[0] = base[0];
    buf[1] = base[1];
    buf[2] = base[2];
    buf[3] = ((u8 *)p)[3];
    FUN_00198308(this_, 3, buf);

    p = (u32 *)*(u32 *)field;
    buf[3] = base[6];
    FUN_00198a08(this_, 4, buf);

    p = (u32 *)*(u32 *)field;
    buf[3] = ((u8 *)p)[3];
    FUN_001981a0(this_, 2, buf);

    if ((buf[0] & 0xff000000) == 0) {
        if (base[7] != 0) {
            FUN_0019aa90(this_, 2, DAT_0069d6b8);
            FUN_001997e4(this_, 5, 1);
        }
    }
    else if (base[7] == 0) {
        FUN_0019aa90(this_, 2, DAT_0069d6bc);
        FUN_001997e4(this_, 5, 0);
    }

    buf[3] = base[7];
    FUN_00198308(this_, 2, buf);

    p = (u32 *)*(u32 *)field;
    uVar1 = *(u16 *)((u8 *)p + 0x8b6);
    if (base[7] < 0x80) {
        uVar1 = uVar1 | 0x8000;
    }
    else {
        uVar1 = uVar1 & 0x7fff;
    }
    *(u16 *)((u8 *)p + 0x8b6) = uVar1;
}
