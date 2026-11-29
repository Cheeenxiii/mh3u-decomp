#include "types.h"

s32 uBloomFilter_createProperty();

void uAppBloomFilter_createProperty(void **arg0, s32 arg1) {
    uBloomFilter_createProperty();
    (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x48))(arg0, arg1);
}
