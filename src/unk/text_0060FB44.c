#include "ptr.h"
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x35]; u8 f35; } G;
extern P(G) data_00c179d0;
extern s32 func_002e9dc0(G *);
void func_0060fb44(void *self, u8 v) { if (func_002e9dc0(data_00c179d0)) data_00c179d0->f35 = v; }
