/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_008ccab0(u8 *arg0);
void func_008cd8c0(u8 *self, s32 arg1, s32 arg2, s32 arg3);
void func_008d82a0(u8 *arg0);
void uPlayerPreview_updatePreview_009349e0(s32 arg0, s32 arg1);
void uPlayer_update_00934cf0(s32 arg0);

void uPlayer_update_00934950(u8 *arg0) {
    u16 temp_r0;

    func_008ccab0(arg0);
    func_008d82a0(arg0);
    temp_r0 = LD(u16, LDP(void, arg0, 0xD5C), 0x40);
    switch (temp_r0) {
    default:
        func_008cd8c0(arg0, 0, 4, 0);
        return;
    case 0:
        uPlayerPreview_updatePreview_009349e0((s32) arg0, 0);
        return;
    case 1:
        uPlayer_update_00934cf0((s32) arg0);
        return;
    case 2:
        uPlayerPreview_updatePreview_009349e0((s32) arg0, 1);
        return;
    case 3:
        return;
    }
}
