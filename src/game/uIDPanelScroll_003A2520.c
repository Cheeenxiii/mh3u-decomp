#include "types.h"

s32 uIDPanel_vf53(void **);

void uIDPanelScroll_vf53(void **arg0) {
    (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x70))(arg0, 1);
    uIDPanel_vf53(arg0);
}
