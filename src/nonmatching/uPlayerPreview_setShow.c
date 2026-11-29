/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uPlayerPreview.h"

s32 func_008a6254(uPlayerPreview *, s32, s32, s32);
s32 func_008a72b4(uPlayerPreview *);
s32 func_008d4174(uPlayerPreview *);
s32 func_008fa314(uPlayerPreview *, s32, s32, s32);
u16 func_008fb45c(uPlayerPreview *);
s32 func_008fd868(uPlayerPreview *, s32, s32, s32, s32, s32);

/* name: setShow */
void uPlayerPreview_setShow(uPlayerPreview *this, s32 show) {
    u8 *state;
    u8 stateValue;

    state = (u8 *)this->base.base.mBillboard;
    stateValue = state[7];

    if (stateValue == 0) {
        state[7] = 1U;
        if (show != 0) {
            func_008fa314(this, 3, 0, 0);
            func_008a6254(this, 0x8D, 6, 0);
        } else {
            func_008fa314(this, 0, 0, 0);
            func_008a6254(this, 0x24, 6, 0);
        }
    } else if ((stateValue == 1) && (func_008fb45c(this) != 0)) {
        s32 mode = 0;

        if (show != 0) {
            mode = 3;
        }
        func_008fd868(this, mode, 6, 1, 1, 1);
        return;
    }

    func_008d4174(this);
    func_008a72b4(this);
}
