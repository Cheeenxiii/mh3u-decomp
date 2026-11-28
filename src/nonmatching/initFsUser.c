/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010336c(s32);
s32 func_00103394(u8 *);
u32 func_001065d8(s32 *, s32 *, s32, s32);
u32 initErrorPort();
s32 sendServiceRequest();
s32 strlen_00105564(s32 *);
extern s32 data_00b3a85f;
extern s32 data_00ca8dd8;
extern s32 data_00ca8ddc;

/* initFsUser */
void initFsUser(void) {
    u32 temp_r0;

    if (data_00ca8ddc != 0) {
        return;
    }
    temp_r0 = initErrorPort();
    if ((temp_r0 != 0x08A067F9) && ((temp_r0 >> 0x1F) != 0)) {
        sendServiceRequest();
    }
    if ((func_001065d8(&data_00ca8ddc, &data_00b3a85f, strlen_00105564(&data_00b3a85f), 0) >> 0x1F) != 0) {
        sendServiceRequest();
    }
    func_0010336c((*(s32 *)((u8 *)(&data_00ca8dd8) + 4)));
    (*(s32 **)((u8 *)(&data_00ca8dd8) + 8)) = &data_00ca8dd8;
    func_00103394((u8 *)(&data_00ca8dd8) + 8);
}
