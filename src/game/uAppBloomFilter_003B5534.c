#include "types.h"
#include "ptr.h"

s32 uBloomFilter_createProperty();

typedef s32 VFn12(void **, s32);
void uAppBloomFilter_createProperty(void **arg0, s32 arg1) {
    uBloomFilter_createProperty();
    VCALL(arg0, 0x12, VFn12)(arg0, arg1);
}
