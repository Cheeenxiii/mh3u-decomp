/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_005ff060(s32 arg0);
extern P(u8) data_00c406c0;

void aVillage_vf8(u8 *self) {
    if (LD(s32, data_00c406c0, 0x14) == 2) {
        func_005ff060((s32) data_00c406c0);
    }
}
