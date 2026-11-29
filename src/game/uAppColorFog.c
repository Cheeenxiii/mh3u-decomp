#include "types.h"
#include "ptr.h"

s32 uColorFog_createProperty();

typedef s32 VFn13(void **, s32);
void uAppColorFog_createProperty(void **arg0, s32 arg1) {
    uColorFog_createProperty();
    VCALL(arg0, 0x13, VFn13)(arg0, arg1);
}
