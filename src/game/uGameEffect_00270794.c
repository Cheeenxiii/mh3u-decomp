#include "types.h"

void uEffect_vf11(u8 *self);
void func_00270794(u8 *self) {
    if ((*(u8 *)((u8 *)(self) + 0x218)) == 1) {
        uEffect_vf11(self);
    }
}
