#include "types.h"

s32 func_008345f8(u8 *, s32);

void func_006872ec(u8 *arg0) {
    u8 temp_r2;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0x1A48));
    temp_r2 = (*(u8 *)((u8 *)(temp_r1) + 3));
    switch (temp_r2) {
    case 0x3E:
        if ((*(u8 *)((u8 *)(temp_r1) + 0xDC)) == 3) {
            func_008345f8(arg0, -7);
            return;
        }
        func_008345f8(arg0, -0xA);
        return;
    case 0x41:
        if ((*(u8 *)((u8 *)(temp_r1) + 0xDC)) == 3) {
            /* Duplicate return node #17. Try simplifying control flow for better match */
            func_008345f8(arg0, -7);
            return;
        }
    case 0x1:
        func_008345f8(arg0, -0xE);
        return;
    case 0x2:
        if ((*(u8 *)((u8 *)(temp_r1) + 0xDC)) != 3) {
            func_008345f8(arg0, -0xF);
            return;
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        func_008345f8(arg0, -0xA);
        return;
    case 0x40:
        if ((*(u8 *)((u8 *)(temp_r1) + 0xDC)) != 3) {
            /* Duplicate return node #14. Try simplifying control flow for better match */
            func_008345f8(arg0, -0xE);
            return;
        }
        /* Duplicate return node #17. Try simplifying control flow for better match */
        func_008345f8(arg0, -7);
        return;
    case 0x3F:
        if ((*(u8 *)((u8 *)(temp_r1) + 0xDC)) != 3) {
            /* Duplicate return node #16. Try simplifying control flow for better match */
            func_008345f8(arg0, -0xA);
            return;
        }
        /* Duplicate return node #17. Try simplifying control flow for better match */
        func_008345f8(arg0, -7);
        return;
    }
}
