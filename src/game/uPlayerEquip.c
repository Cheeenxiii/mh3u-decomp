#include "types.h"
#include "ptr.h"

void func_0057a154(void);

void uPlayerEquip_releaseEquipSlots(s32 arg0) {
    u32 var_r4;
    u8 *temp_r5;

    var_r4 = 0;
    do {
        temp_r5 = (u8 *)arg0 + (var_r4 * 4);
        if (LD(s32, temp_r5, 0x184) != 0) {
            func_0057a154();
            LD(s32, temp_r5, 0x184) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 3U);
}
