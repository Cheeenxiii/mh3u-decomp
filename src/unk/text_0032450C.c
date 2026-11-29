#include "types.h"

u8 * cGUIInstMessage_findMessageById(u8 *self, s32 arg1);
s32 func_0054112c(s32 arg0, s32 arg1);
extern u8 *data_00ca8924;
typedef struct { unsigned a, b; } P;
typedef struct { char pad[0xd8]; P v; } O;
void func_00324568(O *self, P *p) { self->v = *p; }

void func_0032450c(void)
{
}

s32 func_00324510(u8 *arg0, s32 arg1) {
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(u8 **)((u8 *)(arg0) + 0x8C));
    var_r4 = 0;
    if ((temp_r0 == NULL) || ((*(s32 *)((u8 *)(data_00ca8924) + 0x18)) & 2)) {
        var_r4 = func_0054112c((s32) data_00ca8924, arg1);
    } else {
        temp_r0_2 = cGUIInstMessage_findMessageById(temp_r0, arg1);
        if (temp_r0_2 != NULL) {
            var_r4 = (*(s32 *)((u8 *)(temp_r0_2) + 4));
        }
    }
    return var_r4;
}

