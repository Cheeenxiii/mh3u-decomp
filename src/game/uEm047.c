#include "types.h"

void **func_00194c68(u8 *);
s32 uPlayerEquip_releaseEquipSlots(u8 *);

void func_001982c0(u8 *arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0xF0)) != 0) {
        temp_r0 = func_00194c68(arg0);
        if (temp_r0 != NULL) {
            (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x28))(temp_r0, arg2);
            uPlayerEquip_releaseEquipSlots(arg0);
        }
    }
}
