// From albw-decomp-ai (MIT, (c) its authors): src/work8/audit_reloc/fix/src/003E3C78.cpp
typedef struct G_102A4C G_102A4C;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct G_102A4C { char pad18[0xc]; u32 m; };
extern G_102A4C data_00cb62f4;
u32 func_005082c4() { return data_00cb62f4.m; }
