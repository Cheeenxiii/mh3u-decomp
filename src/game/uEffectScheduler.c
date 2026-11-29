#include "types.h"

void uScheduler_createProperty(u8 *self, s32 arg1);
void uScheduler_vf9(u8 *self);

void uEffectScheduler_createProperty(u8 *arg0, s32 arg1) {
    uScheduler_createProperty(arg0, arg1);
}

void func_003ce1bc(u8 *self) {
    uScheduler_vf9(self);
}

void func_003ce1c0(u8 *self) {

}
