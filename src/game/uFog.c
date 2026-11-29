#include "types.h"

void uFilter_createProperty(u8 *self, s32 arg1);
void uFog_createProperty(u8 *self, s32 arg1) {
    uFilter_createProperty(self, arg1);
}
