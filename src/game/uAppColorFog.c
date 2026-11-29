#include "types.h"

s32 uColorFog_createProperty();

void uAppColorFog_createProperty(void **arg0, s32 arg1) {
    uColorFog_createProperty();
    (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x4C))(arg0, arg1);
}
