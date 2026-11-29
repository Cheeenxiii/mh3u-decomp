#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState sPad_ExtraPadSearchThread_DTI;

struct FormatState *func_00a2da64(void)
{
    return &sPad_ExtraPadSearchThread_DTI;
}

u16 func_00a2da70(u8 *arg0) {
    return (u16) ((*(u16 *)((u8 *)(arg0) + 0x1C)) - (*(u16 *)((u8 *)(arg0) + 0x1E)));
}

u16 func_00a2da84(u8 *arg0) {
    return (*(u16 *)((u8 *)(arg0) + 0x1C));
}

u8 func_00a2da8c(u8 *arg0) {
    return (u8) (*(u16 *)((u8 *)(arg0) + 0x16));
}

u8 func_00a2da98(u8 *arg0) {
    return (u8) (*(u16 *)((u8 *)(arg0) + 0x14));
}

u8 func_00a2daa4(u8 *arg0) {
    return (u8) (*(u16 *)((u8 *)(arg0) + 0x18));
}
