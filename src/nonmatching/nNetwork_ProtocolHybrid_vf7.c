/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 init_00944320();
extern s32 data_00d943f8;

void nNetwork_ProtocolHybrid_vf7(s32 arg0, s32 arg1) {
    s32 var_r0;
    void **temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *)(arg0 + (arg1 * 4));
    if ((*(s32 *)((u8 *)(temp_r4) + 0xC)) == 0) {
        temp_r0 = MtDTI_allocator(&data_00d943f8);
        var_r0 = (*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x118, 0x10, (*(s32 *)((u8 *)(&data_00d943f8) + 0x1C)));
        if (var_r0 != 0) {
            var_r0 = init_00944320();
        }
        (*(s32 *)((u8 *)(temp_r4) + 0xC)) = var_r0;
    }
}
