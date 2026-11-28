#include "types.h"

s32 findEntryById_0054c6fc(s32);

void setIfChanged(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = findEntryById_0054c6fc(arg1);
    if ((*(s32 *)((u8 *)(arg0) + 4)) != temp_r0) {
        (*(s32 *)((u8 *)(arg0) + 4)) = temp_r0;
    }
}
