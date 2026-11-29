#include "types.h"

void uIDCockpit_createProperty(u8 *self);
void uIDCockpitDotsight_createProperty(u8 *self) {
    uIDCockpit_createProperty(self);
}
