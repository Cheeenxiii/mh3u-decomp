#include "types.h"
#include "ptr.h"

extern void uIDLobbyFarmFarm1_initFarmSlots(void *self);
extern void uID_vf53(void *self);
void uID_vf54(u8 *self);

void uIDLobbyFarmFarm1_vf53(void *self)
{
    uIDLobbyFarmFarm1_initFarmSlots(self);
    uID_vf53(self);
}

typedef s32 VFn16(void *);
void uIDLobbyFarmFarm1_vf54(u8 *self) {
    s32 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    u8 *temp_r5;

    var_r4 = 0;
    do {
        temp_r5 = self + (var_r4 * 4);
        temp_r0 = LDP(void *, temp_r5, 0x1F8);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x16, VFn16)(temp_r0);
        }
        temp_r0_2 = LDP(void *, temp_r5, 0x208);
        if (temp_r0_2 != NULL) {
            VCALL(temp_r0_2, 0x16, VFn16)(temp_r0_2);
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    uID_vf54(self);
}
