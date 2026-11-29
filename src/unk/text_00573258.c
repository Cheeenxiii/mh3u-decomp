#include "types.h"

extern s32 data_00ca87f8;
typedef int s32;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
s32 convertTexEnvOperandRgb(s32 id) { s32 r; switch (id) { case 0x300: r = 0; break; case 0x301: r = 1; break; case 0x302: r = 2; break; case 0x303: r = 3; break; case 0x8580: r = 4; break; case 0x8583: r = 5; break; case 0x8581: r = 8; break; case 0x8584: r = 9; break; case 0x8582: r = 0xc; break; case 0x8585: r = 0xd; break; default: r = 0; break; } return r; }
typedef int s32; typedef float f32;
s32 convertTexEnvOperandAlpha(s32 id) { s32 r; switch (id) { case 0x302: r = 0; break; case 0x303: r = 1; break; case 0x8580: r = 2; break; case 0x8583: r = 3; break; case 0x8581: r = 4; break; case 0x8584: r = 5; break; case 0x8582: r = 6; break; case 0x8585: r = 7; break; default: r = 0; break; } return r; }

void releaseObject(void) {
    if ((*(void ***)((u8 *)(&data_00ca87f8) + 4)) != NULL) {
        (*(s32 (**)(void *))((u8 *)(*(*(void ***)((u8 *)(&data_00ca87f8) + 4))) + 4))((*(void ***)((u8 *)(&data_00ca87f8) + 4)));
        (*(void ***)((u8 *)(&data_00ca87f8) + 4)) = NULL;
    }
}

s32 func_00573288(s32 id) {
    switch (id) {
    case 0x6210: return 1;
    case 0x6211: return 2;
    case 0x84c0: return 3;
    case 0x84c1: return 4;
    case 0x84c2: return 5;
    case 0x84c3: return 6;
    case 0x8576: return 0xe;
    case 0x8577: return 0;
    case 0x8578: return 0xf;
    case 0x8579: return 0xd;
    }
    return 0;
}

s32 getQualityLevel(f32 x)
{
    if (x == 1.0f) return 0;
    if (x == 2.0f) return 1;
    if (x == 4.0f) return 2;
    return 0;
}

s32 convertKeyCodeToIndex(s32 k)
{
    switch (k) {
    case 0x1e01: return 0;
    case 0x2100: return 1;
    case 0x104: return 2;
    case 0x8574: return 3;
    case 0x8575: return 4;
    case 0x84e7: return 5;
    case 0x86ae: return 6;
    case 0x86af: return 7;
    case 0x6401: return 8;
    case 0x6402: return 9;
    }
    return 0;
}
