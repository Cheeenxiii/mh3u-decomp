/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00874cec(u8 *);
extern s32 data_00b75460;

u8 *nApplet_SoftwareKeyboard_vf0(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b75460;
    func_00874cec(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x438)) = -1;
    return arg0;
}
