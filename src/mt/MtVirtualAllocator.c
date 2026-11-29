#include "types.h"

f32 MtCtrAllocator_createProperty(u8 *self, s32 arg1);
void MtVirtualAllocator_createProperty(u8 *arg0, s32 arg1) {
    MtCtrAllocator_createProperty(arg0, arg1);
}
