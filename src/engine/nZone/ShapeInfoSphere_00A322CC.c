#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_003D85F8.cpp
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
int func_00a3230c() { return 4; }
// From albw-decomp-ai (MIT, (c) its authors): src/work8/nm2/fwd/f_0056F12C.cpp
extern void isInRange_0022aa04(void*);
void func_00a32314(void* p){ isInRange_0022aa04((void*)((char*)p+8)); }

void func_00a322cc(u8 *self, void **arg1) {
    (*(s32 (**)(void **, u8 *))((u8 *)(*arg1) + 0x44))(arg1, self + 8);
}

void func_00a322e4(u8 *arg0, u8 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(arg1) + 8));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xC));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x10));
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}
