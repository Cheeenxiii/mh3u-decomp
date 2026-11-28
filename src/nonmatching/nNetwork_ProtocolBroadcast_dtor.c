/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b76324;
extern s32 data_00d94418;

void nNetwork_ProtocolBroadcast_dtor(u8 *arg0) {
    void **temp_r0;
    void **temp_r1;
    u8 *r4;

    r4 = arg0;
    temp_r1 = *(void ***)(r4 + 0xC);
    *(s32 **)r4 = &data_00b76324;
    if (temp_r1 != NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r1) + 4))(temp_r1);
        *(void ***)(r4 + 0xC) = NULL;
    }
    *(s32 *)(r4 + 0x24) = -1;
    temp_r0 = MtDTI_allocator(&data_00d94418);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, r4);
}
