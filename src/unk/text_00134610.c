typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
extern s32 data_00ca957c[];
s32 compareStringNoCase_00134610(const s8 *a, const s8 *b) { s32 r; while ((r = data_00ca957c[*a] - data_00ca957c[*b]) == 0 && *a != 0 && *b != 0) { a++; b++; } return r; }
