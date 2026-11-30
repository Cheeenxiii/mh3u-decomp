// the Options units fetched from the start-menu factory (sID group 3) into the start menu's table,
// then readied: first update (vf6), vf53, hidden, the start menu's +0x184 flags copied
#include "types.h"

u8 *getItem_0052fe7c(u8 *mgr, u32 group, u32 fcase, u32 index);
void func_00564810(u8 *unit, s32 on);
void func_005357a4(u8 *unit, u32 flags);

/* slot 0xE4 + 4 i: cases 16..24, then 26 twice (Game Settings rows 1 and 2), 27 */
static u32 fcase_of(int i) {
    return i < 9 ? 16 + i : i < 11 ? 26 : 27;
}

typedef void Vf(u8 *);
#define VF(u, n) ((Vf *)(*(u32 **)(u))[n])

void uIDStartMenu_createOptionUnits(u8 *self) {
    u8 **slot;
    u8 *u;
    int i;
    for (i = 0; i < 12; i++) {
        slot = (u8 **)(self + 0x170E4 + 4 * i);
        *slot = getItem_0052fe7c(*(u8 **)0x00C406A0u, 3, fcase_of(i), 0);
        if (!*slot)
            continue;
        VF(*slot, 6)(*slot);
        VF(*slot, 53)(*slot);
        func_00564810(*slot, 0);
        u = *slot;
        if (i == 11)
            func_005357a4(u, *(u32 *)(self + 0x184));
        else
            *(u32 *)(u + 0x184) = *(u32 *)(self + 0x184);
    }
}
