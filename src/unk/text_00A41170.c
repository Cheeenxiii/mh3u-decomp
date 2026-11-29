#include "types.h"

s32 func_00a41170(s32 arg0) {
    return (*(s32 *)((u8 *)((arg0 + 0x6800)) + 0x3B4)) & 1;
}

u32 func_00a41184(s32 arg0) {
    return (u32) ((*(s32 *)((u8 *)((arg0 + 0x6800)) + 0x3B4)) & 0x10) >> 4;
}

u32 func_00a4119c(s32 arg0) {
    return (u32) ((*(s32 *)((u8 *)((arg0 + 0x6000)) + 0xBB0)) & 0x20) >> 5;
}

u32 func_00a411b4(s32 arg0) {
    return (u32) ((*(s32 *)((u8 *)((arg0 + 0x6000)) + 0xBB0)) & 0x200) >> 9;
}

u32 func_00a411cc(s32 arg0) {
    return (u32) ((*(s32 *)((u8 *)((arg0 + 0x6000)) + 0xBB0)) & 0x40) >> 6;
}

u32 func_00a411e4(s32 arg0) {
    return (u32) ((*(s32 *)((u8 *)((arg0 + 0x6000)) + 0xBB0)) & 0x400000) >> 0x16;
}

u32 func_00a411fc(s32 arg0) {
    return (u32) ((*(s32 *)((u8 *)((arg0 + 0x6000)) + 0xBB0)) & 2) >> 1;
}

u32 func_00a41214(s32 arg0) {
    return (u32) ((*(s32 *)((u8 *)((arg0 + 0x6800)) + 0x3B4)) & 0x200) >> 9;
}

u32 func_00a4122c(s32 arg0) {
    return (u32) ((*(s32 *)((u8 *)((arg0 + 0x6800)) + 0x3B4)) & 0x40) >> 6;
}

u32 func_00a41244(s32 arg0) {
    return (u32) ((*(s32 *)((u8 *)((arg0 + 0x6000)) + 0xBB0)) & 0x100000) >> 0x14;
}

u32 func_00a4125c(s32 arg0) {
    return (u32) ((*(s32 *)((u8 *)((arg0 + 0x6000)) + 0xBB0)) & 0x200000) >> 0x15;
}

u32 func_00a41274(s32 arg0) {
    return (u32) ((*(s32 *)((u8 *)((arg0 + 0x6000)) + 0xBB0)) & 0x400) >> 0xA;
}

u32 func_00a4128c(s32 arg0) {
    return (u32) ((*(s32 *)((u8 *)((arg0 + 0x6000)) + 0xBB0)) & 0x100) >> 8;
}

u32 func_00a412a4(s32 arg0) {
    return (u32) ((*(s32 *)((u8 *)((arg0 + 0x6800)) + 0x3B4)) & 0x100) >> 8;
}

u32 func_00a412bc(s32 arg0) {
    return (u32) ((*(s32 *)((u8 *)((arg0 + 0x6000)) + 0xBB0)) & 4) >> 2;
}

u32 func_00a412d4(s32 arg0) {
    return (u32) ((*(s32 *)((u8 *)((arg0 + 0x6800)) + 0x3B4)) & 4) >> 2;
}
