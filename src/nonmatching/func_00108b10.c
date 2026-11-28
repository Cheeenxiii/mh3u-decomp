/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 getLength(u16 *);
void **findEntryByTagString();

typedef struct {
    s32 type;
    u16 *ptr;
    s32 count;
} ArgStruct;

s32 func_00108b10(u16 *arg0) {
    ArgStruct sp;
    u16 *var_r4;
    u16 temp_r0_2;
    void **temp_r0;

    var_r4 = arg0;
    temp_r0 = findEntryByTagString();
    if (temp_r0 == NULL) {
        return 0xC8804465;
    }
    do {
        temp_r0_2 = *var_r4;
        var_r4++;
    } while (temp_r0_2 != 0x3A);
    sp.type = 4;
    sp.ptr = var_r4;
    sp.count = (getLength(var_r4) + 1) * 2;
    return (*(s32 (**)(void **, ArgStruct *))((u8 *)(*temp_r0) + 8))(temp_r0, &sp);
}
