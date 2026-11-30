// the Options units killed when the options are left for the main menu
#include "types.h"

s32 func_00a2e6d8(u8 *obj);

typedef void Vf(u8 *);
#define VF(u, n) ((Vf *)(*(u32 **)(u))[n])

/* MtObject kill: alive check, kill (vf16), slot cleared */
static void kill(u8 **pp) {
    if (!*pp)
        return;
    if (func_00a2e6d8(*pp)) {
        if (!*pp || !func_00a2e6d8(*pp))
            return;
        VF(*pp, 16)(*pp);
    }
    *pp = 0;
}

void uIDStartMenu_killOptionUnits(u8 *self) {
    int i;
    for (i = 0; i < 12; i++)
        kill((u8 **)(self + 0x170E4 + 4 * i));
}
