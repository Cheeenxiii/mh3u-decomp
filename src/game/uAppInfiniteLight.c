#include "types.h"

s32 uInfiniteLight_createProperty();

void uAppInfiniteLight_createProperty(void **arg0, s32 arg1) {
    uInfiniteLight_createProperty();
    (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x54))(arg0, arg1);
}
