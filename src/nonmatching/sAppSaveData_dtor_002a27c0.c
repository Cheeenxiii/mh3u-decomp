/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 sAppSystemBase_dtor(u8 *);
extern s32 data_00b51794;
extern s32 data_00d69b08;

void sAppSaveData_dtor_002a27c0(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b51794;
    if ((*(s32 *)((u8 *)(arg0) + 0x138)) != 0) {
        (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x18))) + 0x2C))();
        (*(s32 *)((u8 *)(arg0) + 0x138)) = 0;
    }
    sAppSystemBase_dtor(arg0);
}
