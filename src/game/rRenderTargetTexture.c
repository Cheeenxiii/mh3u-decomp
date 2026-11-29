#include "types.h"

void rTexture_createProperty(u8 *self, s32 arg1);
void rRenderTargetTexture_createProperty(u8 *arg0, s32 arg1) {
    rTexture_createProperty(arg0, arg1);
}
