#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0057DDD8.cpp
typedef struct S0_57DDD8 S0_57DDD8;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_57DDD8;
struct S0_57DDD8 { char pad8[0x8]; u32 m8; };
u32 func_0043af24(S0_57DDD8* p) { return p->m8; }

s32 func_0043aec4(u8 *arg0) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x1C));
    if (temp_r0 == NULL) {
        return 1;
    }
    return (*(s32 (**)(void **))((u8 *)(*temp_r0) + 0x40))(temp_r0);
}

s32 func_0043aee4(u8 *arg0) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x1C));
    if (temp_r0 == NULL) {
        return 1;
    }
    return (*(s32 (**)(void **))((u8 *)(*temp_r0) + 0x40))(temp_r0);
}

s32 func_0043af04(u8 *arg0) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x1C));
    if (temp_r0 == NULL) {
        return 1;
    }
    return (*(s32 (**)(void **))((u8 *)(*temp_r0) + 0x44))(temp_r0);
}

