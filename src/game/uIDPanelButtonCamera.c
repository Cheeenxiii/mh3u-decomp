#include "types.h"

void uIDPanelButton_createProperty(u8 *self);
void uIDPanelButtonCamera_createProperty(u8 *self) {
    uIDPanelButton_createProperty(self);
}
