#include "types.h"

s32 uIDCommonEquip_createEquipParts();
s32 uIDCommonEquip_clearEquip(void **);

void uIDCommonEquip_vf58(void **arg0) {
    uIDCommonEquip_createEquipParts();
    uIDCommonEquip_clearEquip(arg0);
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0xD8))(arg0);
}
