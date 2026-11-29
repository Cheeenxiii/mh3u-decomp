#include "types.h"

u8 * MtCtrAllocator_vf0(u8 *arg0);
extern s32 MtCtrPhysicalAllocator_vftable;

s32 MtCtrDeviceAllocator_vf0(u8 *self) {
    (*(s32 *)((u8 *)(self) + 0x4C)) = 0;
    (*(s32 **)((u8 *)(self) + 0)) = &MtCtrPhysicalAllocator_vftable;
    return (s32) MtCtrAllocator_vf0(self);
}
