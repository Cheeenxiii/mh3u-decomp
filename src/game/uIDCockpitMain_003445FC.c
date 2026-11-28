#include "types.h"

s32 uID_vf53(void **);
s32 uID_vf54(void **);

void uIDCockpitMain_vf53(void **arg0) {
    (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x70))(arg0, 1);
    uID_vf53(arg0);
}

void uIDCockpitMain_vf54(void **arg0) {
    (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x70))(arg0, 0);
    uID_vf54(arg0);
}
