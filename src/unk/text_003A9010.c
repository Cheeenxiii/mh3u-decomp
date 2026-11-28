#include "types.h"

s32 func_00102d60(s32, u8 *);
s32 func_00105564(u8 *);
void **func_00105828(s32 *);
extern s32 data_00d93178;

/* releaseBuffer */
void func_003a9010(u8 *arg0, u8 *arg1) {
    s32 field;
    s32 size;
    s32 temp_r0_3;
    void **temp_r0;
    void **temp_r0_2;
    u8 *p = arg1;

    field = (*(s32 *)((u8 *)(arg0) + 4));
    if (field != 0) {
        temp_r0 = func_00105828(&data_00d93178);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, field);
    }
    if (*p == 0) {
        (*(s32 *)((u8 *)(arg0) + 4)) = 0;
        return;
    }
    size = func_00105564(p) + 1;
    temp_r0_2 = func_00105828(&data_00d93178);
    temp_r0_3 = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0_2) + 0x20))(temp_r0_2, size, 0x10);
    (*(s32 *)((u8 *)(arg0) + 4)) = temp_r0_3;
    func_00102d60(temp_r0_3, p);
}
