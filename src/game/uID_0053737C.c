#include "types.h"

s32 getString(s32);
extern s32 data_00c406a0;

void uID_vf64(void **arg0) {
    (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0xFC))(arg0, getString(data_00c406a0));
}
