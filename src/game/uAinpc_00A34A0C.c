#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState uAinpc_DTI;
typedef struct E { u8 p[0x130]; } E;
typedef struct A { u8 p[0x270]; struct { f32 y; u8 q[0x12c]; } e[1]; } A;

struct FormatState *func_00a34a0c(void)
{
    return &uAinpc_DTI;
}

u8 func_00a34a18(u8 *arg0) {
    return (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x54));
}

f32 func_00a34a24(u8 *self) {
    return (*(f32 *)((u8 *)((*(void **)((u8 *)(self) + 0xD5C))) + 0x4C));
}
