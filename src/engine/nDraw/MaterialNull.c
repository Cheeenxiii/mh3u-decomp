#include "types.h"

void nDraw_Resource_createProperty(u8 *self, s32 arg1);
void nDraw_MaterialNull_createProperty(u8 *arg0, s32 arg1) {
    nDraw_Resource_createProperty(arg0, arg1);
}
