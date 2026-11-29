#include "types.h"
#include "ptr.h"

s32 uIDCommonEquip_createEquipParts();
s32 uIDCommonEquip_clearEquip(void **);

typedef s32 VFn36(void **);
void uIDCommonEquip_vf58(void **arg0) {
    uIDCommonEquip_createEquipParts();
    uIDCommonEquip_clearEquip(arg0);
    VCALL(arg0, 0x36, VFn36)(arg0);
}
