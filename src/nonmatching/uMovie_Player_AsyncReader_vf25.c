/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtThread_vf0(u8 *);
s32 func_00105dc4(u8 *);
s32 func_0093abac();
s32 uMovie_Player_AsyncReader_release(u8 *);
s32 uMovie_Player_AsyncReader_release_0010a724();
extern s32 data_00b751ac;

void uMovie_Player_AsyncReader_vf25(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b751ac;
    (*(s8 *)((u8 *)(arg0) + 0x7A)) = 0;
    uMovie_Player_AsyncReader_release(arg0);
    (*(s8 *)((u8 *)(arg0) + 0x78)) = 0;
    if ((*(u8 *)((u8 *)(arg0) + 0x79)) != 0) {
        (*(u8 *)((u8 *)(arg0) + 0x79)) = 0U;
        uMovie_Player_AsyncReader_release_0010a724();
        func_00105dc4(arg0 + 0x7C);
    } else {
        uMovie_Player_AsyncReader_release_0010a724();
    }
    MtThread_vf0(arg0);
    func_0093abac();
}
