#include "types.h"

typedef unsigned int u32;
typedef unsigned char u8;
extern u8 data_00c42588[];
u32 func_00a347bc(void *self, u32 i);
s32 func_00a347e4(u8 *arg0);

u8 *func_00a3472c(u8 *arg0, s32 arg1, s32 arg2) {
    return arg0 + ((*(u8 *)((u8 *)(arg0) + 0xEE)) * 0x240) + (arg1 << 6) + (arg2 * 4) + 0x158;
}

u8 *func_00a34748(u8 *arg0, s32 arg1, s32 arg2) {
    return arg0 + ((*(u8 *)((u8 *)(arg0) + 0xEE)) * 0x240) + (arg1 << 6) + (arg2 * 0x10) + 0x168;
}

s32 func_00a34764(u8 *arg0) {
    u8 temp_r1;
    u8 temp_r0;

    temp_r1 = *(u8 *)(arg0 + 0xED);
    switch (temp_r1) {
    case 5:
    case 19:
        temp_r0 = *(u8 *)(arg0 + 0xEE);
        switch (temp_r0) {
        case 4:
        case 7:
        case 8:
        case 9:
            return 0x99;
        }
        return -1;
    case 10:
        if (*(u8 *)(arg0 + 0xEE) != 1) {
            return -1;
        }
        return 0x99;
    }
    return -1;
}

s32 func_00a34874(u8 *arg0);

s32 func_00a348a8(u8 *arg0);

u32 func_00a347bc(void *self, u32 i)
{
    if (i >= 0x1c) return 0xff;
    if (data_00c42588[i] != 0xff) return data_00c42588[i];
    return i;
}

s32 func_00a347e4(u8 *arg0) {
    u8 temp_r0;
    u8 temp_r1;

    temp_r1 = (*(u8 *)((u8 *)(arg0) + 0xED));
    if ((temp_r1 != 4) && (temp_r1 != 0x12)) {
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return -1;
    }
    temp_r0 = (*(u8 *)((u8 *)(arg0) + 0xEE));
    if ((temp_r0 != 4) && (temp_r0 != 5) && (temp_r0 != 6)) {
        return -1;
    }
    return 0x101;
}

s32 func_00a3481c(u8 *arg0) {
    u8 temp_r1;
    u8 temp_r0;

    temp_r1 = *(u8 *)(arg0 + 0xED);
    switch (temp_r1) {
    case 5:
    case 19:
        temp_r0 = *(u8 *)(arg0 + 0xEE);
        switch (temp_r0) {
        case 4:
        case 7:
        case 8:
        case 9:
            return 0x100;
        }
        return -1;
    case 10:
        if (*(u8 *)(arg0 + 0xEE) != 1) {
            return -1;
        }
        return 0x100;
    }
    return -1;
}

s32 func_00a34874(u8 *arg0) {
    u8 temp_r0;
    u8 temp_r1;

    temp_r1 = (*(u8 *)((u8 *)(arg0) + 0xED));
    if ((temp_r1 != 4) && (temp_r1 != 0x12)) {
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return -1;
    }
    temp_r0 = (*(u8 *)((u8 *)(arg0) + 0xEE));
    if ((temp_r0 != 4) && (temp_r0 != 5) && (temp_r0 != 6)) {
        return -1;
    }
    return 0x99;
}

s32 func_00a348a8(u8 *arg0) {
    u8 temp_r0;
    u8 temp_r1;

    temp_r1 = (*(u8 *)((u8 *)(arg0) + 0xED));
    if ((temp_r1 != 4) && (temp_r1 != 0x12)) {
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return -1;
    }
    temp_r0 = (*(u8 *)((u8 *)(arg0) + 0xEE));
    if ((temp_r0 != 4) && (temp_r0 != 5) && (temp_r0 != 6)) {
        return -1;
    }
    return 0x100;
}
