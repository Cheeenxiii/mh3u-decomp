

typedef int s32;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
s32 getRegionId(s32 id) { s32 r; switch (id) { case 0x300: r = 0; break; case 0x301: r = 1; break; case 0x302: r = 2; break; case 0x303: r = 3; break; case 0x8580: r = 4; break; case 0x8583: r = 5; break; case 0x8581: r = 8; break; case 0x8584: r = 9; break; case 0x8582: r = 0xc; break; case 0x8585: r = 0xd; break; default: r = 0; break; } return r; }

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

