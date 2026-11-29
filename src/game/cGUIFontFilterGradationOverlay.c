#include "types.h"

s32 cGUIFontFilterGradationOverlay_createProperty(void **arg0, s32 arg1) {
    return (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x18))(arg0, arg1);
}
