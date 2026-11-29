#include "types.h"

u32 func_00a0c474(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x118)) << 8) >> 0x1C;
}

u32 func_00a0c484(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x118)) << 0x18) >> 0x1C;
}

u32 func_00a0c494(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x118)) << 0x10) >> 0x1C;
}

u32 func_00a0c4a4(u8 *arg0) {
    return (u32) (*(u32 *)((u8 *)(arg0) + 0x114)) >> 0x1C;
}

f32 func_00a0c4b0(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x180));
}

f32 func_00a0c4b8(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x100));
}
