/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00526118(void **, s32, s32, s32);
extern void **data_00c406a0;

void func_0059a948(u8 *arg0) {
    (*(s8 *)((u8 *)(arg0) + 0x15)) = 0;
    (*(u16 *)((u8 *)(arg0) + 0x46)) = (u16) ((*(u16 *)((u8 *)(arg0) + 0x46)) | 0x10);
    (*(s8 *)((u8 *)(arg0) + 0x49)) = 0;
    (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 1, 3);
    func_00526118(data_00c406a0, -1, 0, 1);
}
