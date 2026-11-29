#include "types.h"
#include "ptr.h"

s32 uInfiniteLight_createProperty();

typedef s32 VFn15(void **, s32);
void uAppInfiniteLight_createProperty(void **arg0, s32 arg1) {
    uInfiniteLight_createProperty();
    VCALL(arg0, 0x15, VFn15)(arg0, arg1);
}
