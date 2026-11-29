#include "types.h"

void uIDCockpit_createProperty(u8 *self);
void uIDCockpitSign_createProperty(u8 *self) {
    uIDCockpit_createProperty(self);
}
