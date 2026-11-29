#include "types.h"

void uIDPanelScroll_vf59(u8 *self);
void func_003a2140(u8 *self);
void uIDPanel_createProperty(void);

void func_00468ec4(u8 *self) {
    uIDPanelScroll_vf59(self);
}

void func_00468ec8(u8 *self) {
    func_003a2140(self);
}

void uIDPanelScrollCanteen_createProperty(u8 *self) {
    uIDPanel_createProperty();
}
