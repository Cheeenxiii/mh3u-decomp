/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void **data_00ca877c;

void MtClipboardStream_vf13(void **arg0, s32 arg1, s32 arg2) {
    if ((*(s32 (**)())((u8 *)(*arg0) + 0x18))() != 0) {
        (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00ca877c) + 0x34))(data_00ca877c, arg1, arg2);
    }
}
