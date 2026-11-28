/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 strcpy(s32, u8 *);
s32 strlen(u8 *);
void **MtDTI_allocator(s32 *);
extern s32 data_00d93178;

/* releaseBuffer */
void setName(u8 *arg0, u8 *arg1) {
    s32 field;
    s32 size;
    s32 temp_r0_3;
    void **temp_r0;
    void **temp_r0_2;
    u8 *p = arg1;

    field = (*(s32 *)((u8 *)(arg0) + 4));
    if (field != 0) {
        temp_r0 = MtDTI_allocator(&data_00d93178);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, field);
    }
    if (*p == 0) {
        (*(s32 *)((u8 *)(arg0) + 4)) = 0;
        return;
    }
    size = strlen(p) + 1;
    temp_r0_2 = MtDTI_allocator(&data_00d93178);
    temp_r0_3 = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0_2) + 0x20))(temp_r0_2, size, 0x10);
    (*(s32 *)((u8 *)(arg0) + 4)) = temp_r0_3;
    strcpy(temp_r0_3, p);
}
