/* name: initBattleModeChange */
#include "types.h"
#include "ptr.h"
#include "game/uEm019.h"

void uEnemy_vf6(void *r4);

void uEm019_vf6(uEm019 *this) {
    void *temp_r0;

    func_0083f5c0((u8 *)this, (s32 *)((u8 *)this + 0x20C0), 0);
    uEnemy_vf6(this);
    this->base.base.base.base.mBoundaryCenter = 100;
    temp_r0 = LDP(void, this, 0x20C0);
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 0x15C) = 0x92;
    }
}
