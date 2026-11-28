/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b7542c;

void nApplet_ErrorMessage_vf0(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b7542c;
    if ((*(s32 *)((u8 *)(arg0) + 4)) != 0) {
        (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0xFAC)) = -1;
}
