#include "types.h"

void inflateEnd(s32 arg0);
// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_005560FC.cpp
typedef struct S0_5560FC S0_5560FC;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_5560FC;
struct S0_5560FC { char pad1C[0x1C]; u32 m1C; };
u32 func_0094f3e0(S0_5560FC* p) { return p->m1C; }

void rArchive_DecompressStream_vf11(u8 *self) {
    if ((*(u8 *)((u8 *)(self) + 0x3C)) == 0) {
        inflateEnd((s32) (self + 0x44));
    }
    (*(s32 (**)(void *))((u8 *)(*(*(void ***)((u8 *)(self) + 4))) + 0x30))((*(void ***)((u8 *)(self) + 4)));
}

