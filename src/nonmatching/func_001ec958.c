/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_001ecef8();
s32 insertNode_005a16fc(s32, s32, u8 *, s32, s32);
extern s32 data_00ca898c;
extern s32 data_00d51730;

void func_001ec958(s32 arg0) {
    void **temp_r0;
    u8 *var_r0;

    temp_r0 = MtDTI_allocator(&data_00d51730);
    var_r0 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0xD78, 0x10, (*(s32 *)((u8 *)(&data_00d51730) + 0x1C)));
    if (var_r0 != NULL) {
        var_r0 = func_001ecef8();
    }
    (*(s32 *)((u8 *)(var_r0) + 0xD5C)) = arg0;
    insertNode_005a16fc(data_00ca898c, 0xE, var_r0, 0, 0);
}
