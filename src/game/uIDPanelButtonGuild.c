#include "types.h"

s32 uIDPanel_vf70(void **);

void uIDPanelButtonGuild_vf70(void **arg0) {
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x148))(arg0);
    uIDPanel_vf70(arg0);
}
