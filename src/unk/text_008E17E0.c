#include "types.h"

extern u8 *data_00c1bcb0;

void setButtonFlags_008e17e0(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r0;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r2_3;
    u8 *temp_r2_4;
    u8 *temp_r2_5;

    temp_r1 = (*(s32 *)((u8 *)(data_00c1bcb0) + 0x34)) | ((*(s32 *)((u8 *)(data_00c1bcb0) + 0x48)) & 0xF);
    if (temp_r1 & 0x10) {
        temp_r2 = (*(void **)((u8 *)(arg0) + 0xD5C));
        (*(s32 *)((u8 *)(temp_r2) + 0x1C0)) = (s32) ((*(s32 *)((u8 *)(temp_r2) + 0x1C0)) | 0x400000);
    }
    if (temp_r1 & 0x20) {
        temp_r2_2 = (*(void **)((u8 *)(arg0) + 0xD5C));
        (*(s32 *)((u8 *)(temp_r2_2) + 0x1C0)) = (s32) ((*(s32 *)((u8 *)(temp_r2_2) + 0x1C0)) | 0x800000);
    }
    if (temp_r1 & 1) {
        temp_r2_3 = (*(void **)((u8 *)(arg0) + 0xD5C));
        (*(s32 *)((u8 *)(temp_r2_3) + 0x1C0)) = (s32) ((*(s32 *)((u8 *)(temp_r2_3) + 0x1C0)) | 0x40000);
    }
    if (temp_r1 & 2) {
        temp_r2_4 = (*(void **)((u8 *)(arg0) + 0xD5C));
        (*(s32 *)((u8 *)(temp_r2_4) + 0x1C0)) = (s32) ((*(s32 *)((u8 *)(temp_r2_4) + 0x1C0)) | 0x80000);
    }
    if (temp_r1 & 4) {
        temp_r2_5 = (*(void **)((u8 *)(arg0) + 0xD5C));
        (*(s32 *)((u8 *)(temp_r2_5) + 0x1C0)) = (s32) ((*(s32 *)((u8 *)(temp_r2_5) + 0x1C0)) | 0x100000);
    }
    if (temp_r1 & 8) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
        (*(s32 *)((u8 *)(temp_r0) + 0x1C0)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x1C0)) | 0x200000);
    }
}
