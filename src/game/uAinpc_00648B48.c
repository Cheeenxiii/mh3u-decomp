/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateBillboard */
#include "types.h"
#include "game/uAinpc.h"

s32 func_00674804(u8 *);
s32 func_00674700(u8 *);
s32 uAinpcPreview_updatePreview_006745fc(u8 *);

void func_00648b48(u8 *arg0) {
    u8 *billboard;
    u16 mode;

    billboard = (u8 *)((uAinpc *)arg0)->base.mBillboard;
    mode = *(u16 *)(billboard + 0x16);
    switch (mode) {
    case 2:
        func_00674804(arg0);
        return;
    case 0:
        uAinpcPreview_updatePreview_006745fc(arg0);
        return;
    case 1:
        func_00674700(arg0);
        return;
    }
}
