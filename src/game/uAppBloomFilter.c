#include "types.h"

s32 uBloomFilter_vf4();

void uAppBloomFilter_vf4(void **arg0, s32 arg1) {
    uBloomFilter_vf4();
    (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x48))(arg0, arg1);
}
