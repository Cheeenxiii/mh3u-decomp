/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0013fe68(u8 *, s32);

u8 *cGUIObjPolygon_isColorOpaque(u8 *arg0) {
    if (((*(s32 *)((u8 *)(arg0) + 0xBC)) & 0xFF000000) || ((*(s32 *)((u8 *)(arg0) + 0xC0)) & 0xFF000000) || ((*(s32 *)((u8 *)(arg0) + 0xC4)) & 0xFF000000) || ((*(s32 *)((u8 *)(arg0) + 0xC8)) & 0xFF000000)) {
        return func_0013fe68(arg0, 1);
    }
    return func_0013fe68(arg0, 0);
}
