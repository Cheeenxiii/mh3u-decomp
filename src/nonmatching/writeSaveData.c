/* Not matching yet: equivalent code, a few instructions differ. */
/* name: writeSaveData */
#include "types.h"

u32 allocEntry_0099ce6c(s32, s32, u8, s32);
s32 func_00999910(s32, s32, u32, s32 *);
s32 setupEquipSlots(s32, s32);
extern s32 data_00c43834;

void writeSaveData(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 dst;
    u32 v;
    u8 *p;

    dst = arg0 + 0x18;
    if (arg1 > 1U && arg1 != 2U) {
        arg1 = 3U;
    }
    p = (u8 *)&data_00c43834 + arg1 * 0x70U;
    sp0 = arg3;

    allocEntry_0099ce6c(arg0, dst, 7U, 1);
    allocEntry_0099ce6c(arg0, dst, 0xEU, 1);
    v = allocEntry_0099ce6c(arg0, dst, p[0], 1);
    allocEntry_0099ce6c(arg0, dst, 0x12U, 1);
    allocEntry_0099ce6c(arg0, dst, 9U, 1);
    allocEntry_0099ce6c(arg0, dst, 0x13U, 1);
    allocEntry_0099ce6c(arg0, dst, 0xAU, 1);
    allocEntry_0099ce6c(arg0, dst, 0x10U, 1);
    allocEntry_0099ce6c(arg0, dst, 0xFU, 1);
    allocEntry_0099ce6c(arg0, dst, 0xDU, 1);
    allocEntry_0099ce6c(arg0, dst, 0xBU, 1);
    allocEntry_0099ce6c(arg0, dst, 0x11U, 0x21);
    if (v > 999U) {
        v = 0U;
    }
    func_00999910(arg0, dst, v, &sp0);
    setupEquipSlots(arg0, dst);
    setupEquipSlots(arg0, dst);

    v = allocEntry_0099ce6c(arg0, dst, p[0x60], 1);
    if (v > 999U) {
        v = 0U;
    }
    func_00999910(arg0, dst, v, &sp0);
    setupEquipSlots(arg0, dst);

    v = allocEntry_0099ce6c(arg0, dst, p[0x20], 1);
    if (v > 999U) {
        v = 0U;
    }
    func_00999910(arg0, dst, v, &sp0);
    setupEquipSlots(arg0, dst);

    v = allocEntry_0099ce6c(arg0, dst, p[0x30], 1);
    if (v > 999U) {
        v = 0U;
    }
    func_00999910(arg0, dst, v, &sp0);
    setupEquipSlots(arg0, dst);

    v = allocEntry_0099ce6c(arg0, dst, p[0x40], 1);
    if (v > 999U) {
        v = 0U;
    }
    func_00999910(arg0, dst, v, &sp0);
    setupEquipSlots(arg0, dst);

    v = allocEntry_0099ce6c(arg0, dst, p[0x50], 1);
    if (v > 999U) {
        v = 0U;
    }
    func_00999910(arg0, dst, v, &sp0);
    setupEquipSlots(arg0, dst);
}
