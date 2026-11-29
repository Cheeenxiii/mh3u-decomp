#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0057DCC4.cpp
typedef struct S0_57DCC4 S0_57DCC4;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_57DCC4;
struct S0_57DCC4 { char padC[0xC]; u32 mC; };
u32 func_00484c94(S0_57DCC4* p) { return p->mC; }
s32 func_0048524c(u8 *, u8);


void setTarget_00484c9c(u8 *arg0, void **arg1) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0xC));
    if (temp_r0 != arg1) {
        if (temp_r0 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0) + 4))(temp_r0);
            (*(void ***)((u8 *)(arg0) + 0xC)) = NULL;
        }
        (*(void ***)((u8 *)(arg0) + 0xC)) = arg1;
    }
}

void func_00484cd8(u8 *arg0, u8 *arg1) {
    void **temp_r0;

    func_0048524c(arg0, (u8) (*(s32 *)((u8 *)(arg1) + 4)));
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0xC));
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x30))(temp_r0, arg1);
}
