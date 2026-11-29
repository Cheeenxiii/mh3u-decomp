#include "types.h"

void func_0099b7d8(s32 arg0);
void release_0062aa70(u8 *arg0);
extern s32 aStartMenu_DTI;
extern s32 data_00b916c0;
extern u8 *data_00c409d0;
extern s32 data_00c43360;
extern void **data_00ca8910;

void func_005912c8(u8 *arg0) {
    (*(s8 *)((u8 *)(arg0) + 0x42)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x31)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x32)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0xB7)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0xBE)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0xBD)) = 0;
    data_00b916c0 &= ~8;
    release_0062aa70(data_00c409d0);
    func_0099b7d8(data_00c43360);
    (*(s32 (**)(void **, s32 *))((u8 *)(*data_00ca8910) + 0x2C))(data_00ca8910, &aStartMenu_DTI);
}
