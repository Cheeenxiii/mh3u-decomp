#include "types.h"

s32 aAppAreaBase_vf9();
s32 func_0029ee84(s32, s32, s32);
s32 func_0031b4c8();
void func_00525e8c(u8 *arg0);
s32 func_0054542c(s32);
s32 func_0062edc8(s32);
s32 func_0088ac38(s32, s32, s32);
s32 func_0088e7f8(s32, s32);
s32 func_0088e9c8(s32);
extern s32 data_00beb6d0;
extern s32 data_00c1bc58;
extern u8 *data_00c3b978;
extern s32 data_00c406a0;
extern s32 data_00c40768;
extern s32 data_00c409d0;

void aQuestArea_vf9(u8 *arg0) {
    s32 *p;
    aAppAreaBase_vf9();
    func_0054542c(data_00c40768);
    p = (s32 *)data_00c3b978;
    *p = *p;
    (*(s32 *)(data_00c3b978 + 0x384)) = 5;
    if ((*(u8 *)(arg0 + 0x1D)) != 0) {
        func_00525e8c((u8 *)data_00c406a0);
        (*(u8 *)(arg0 + 0x1D)) = 0U;
    }
    func_0031b4c8();
    func_0088e9c8(data_00beb6d0);
    func_0088e7f8(data_00beb6d0, -1);
    func_0088ac38(data_00beb6d0, -1, 0);
    func_0029ee84(data_00c1bc58, 9, -1);
    func_0029ee84(data_00c1bc58, 0x15, -1);
    func_0029ee84(data_00c1bc58, 0x1A, -1);
    func_0029ee84(data_00c1bc58, 0x1E, -1);
    func_0029ee84(data_00c1bc58, 0x24, -1);
    func_0062edc8(data_00c409d0);
    (*(s8 *)(data_00c3b978 + 0x30)) = 0;
    (*(s8 *)(arg0 + 0x28)) = 0xA;
}
