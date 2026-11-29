#include "types.h"

// armcc build 791, flag set 5, unit nonmatching/func_0097d2c0.c
/* Not matching yet: equivalent code, a few instructions differ. */

void func_0097d2c0(void *arg0, f32 arg1)
{
    u8 *p;
    f32 s1;

    p = (u8 *)arg0;
    s1 = *(f32 *)(p + 0x98);
    if (s1 == arg1)
    {
        return;
    }
    *(f32 *)(p + 0x98) = arg1;
    *(u32 *)(p + 0x68) |= 0x20000;
}

void func_0097d2e4(void *arg0, f32 arg1)
{
    f32 s1;
    u32 r1;

    s1 = *(f32 *)((u8 *)arg0 + 0x9c);
    if (s1 == arg1)
        return;
    *(f32 *)((u8 *)arg0 + 0x9c) = arg1;
    r1 = *(u32 *)((u8 *)arg0 + 0x68);
    r1 |= 0x20000;
    *(u32 *)((u8 *)arg0 + 0x68) = r1;
}

void func_0097d308(u8 *arg0, f32 farg0) {
    if ((*(f32 *)((u8 *)(arg0) + 0xA0)) != farg0) {
        (*(f32 *)((u8 *)(arg0) + 0xA0)) = farg0;
        (*(s32 *)((u8 *)(arg0) + 0x68)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x68)) | 0x20000);
    }
}

void func_0097d32c(u8 *arg0, f32 farg0) {
    

    
    if ((*(f32 *)((u8 *)(arg0) + 0xA8)) != ((f32)(farg0 * 0.017453294f))) {
        (*(f32 *)((u8 *)(arg0) + 0xA8)) = ((f32)(farg0 * 0.017453294f));
        (*(s32 *)((u8 *)(arg0) + 0x68)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x68)) | 0x20000);
    }
}

void func_0097d35c(u8 *arg0, f32 farg0) {
    

    
    if ((*(f32 *)((u8 *)(arg0) + 0xAC)) != ((f32)(farg0 * 0.017453294f))) {
        (*(f32 *)((u8 *)(arg0) + 0xAC)) = ((f32)(farg0 * 0.017453294f));
        (*(s32 *)((u8 *)(arg0) + 0x68)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x68)) | 0x20000);
    }
}

void setSpeed_0097d38c(u8 *arg0, f32 farg0) {
    

    
    if ((*(f32 *)((u8 *)(arg0) + 0xB0)) != ((f32)(farg0 * 0.017453294f))) {
        (*(f32 *)((u8 *)(arg0) + 0xB0)) = ((f32)(farg0 * 0.017453294f));
        (*(s32 *)((u8 *)(arg0) + 0x68)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x68)) | 0x20000);
    }
}
