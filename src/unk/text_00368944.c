#include "types.h"

s32 func_003686cc(s32, s32, s32);
extern void **data_00c406a0;

void func_00368944(s32 arg0, s32 arg1) {
    func_003686cc(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x2F, arg1), 0);
}
