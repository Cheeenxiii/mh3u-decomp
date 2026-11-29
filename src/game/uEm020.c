#include "types.h"

void uEnemy_createProperty(s32 arg0, s32 arg1);
void uEm020_createProperty(u8 *self, s32 arg1) {
    uEnemy_createProperty((s32) self, arg1);
}
