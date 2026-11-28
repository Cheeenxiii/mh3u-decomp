/* Not matching yet: equivalent code, a few instructions differ. */
/* name: resetScene */
#include "types.h"

void func_00167900(void);
void func_0054549c(u8 *arg0);
void func_0088fb28(s32 arg0, u32 arg1, s32 *arg4);
void releaseEffect_008918c8(u8 *arg0);
void func_00257370(u8 *arg0);
void func_005b933c(u8 *arg0);
void func_005bec4c(u8 *arg0);
void releaseAll_00887b34(void);
void func_00888ec8(u8 *self);
void func_0088b988(u8 *arg0);

s32 func_0016714c(s32);
s32 func_00256cf4(s32);
s32 func_005263c4(s32, s32);
s32 func_0088ac38(s32, s32, s32);
s32 func_0088e7f8(s32, s32);
s32 func_0088e9c8(s32);
s32 func_00891858(s32);
s32 func_0089247c(s32, s32, s32);
s32 releaseObjects_0054542c(s32);
s32 release_00638188(s32);
s32 removeEntry_0029ee84(s32, s32, s32);
extern s32 data_00beb6d0;
extern s32 data_00c1bc30;
extern s32 data_00c1bc58;
extern s32 data_00c1bff8;
extern s32 data_00c39f90;
extern u8 *data_00c3b978;
extern s32 data_00c3b9cc;
extern s32 data_00c406a0;
extern s32 data_00c40768;
extern s32 data_00c409d0;
extern s32 data_00ca8920;

void func_0028eab4(void) {
    u8 *p;
    s32 *q;
    releaseObjects_0054542c(data_00c40768);
    p = data_00c3b978;
    *(s32 *)(p + 0x384) = 5;
    func_0088e9c8(data_00beb6d0);
    func_0088e7f8(data_00beb6d0, -1);
    removeEntry_0029ee84(data_00c1bc58, 9, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x15, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x1A, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x1E, -1);
    func_005bec4c((u8 *)data_00c1bff8);
    func_005263c4(data_00c406a0, 0);
    release_00638188(data_00c409d0);
    func_0054549c((u8 *)data_00c40768);
    func_00167900();
    func_0016714c(data_00ca8920);
    func_00888ec8((u8 *)data_00beb6d0);
    func_0089247c(data_00beb6d0, -1, 0x1F4);
    func_00891858(data_00beb6d0);
    func_0088fb28(data_00beb6d0, 0, (s32 *)1);
    func_0088fb28(data_00beb6d0, 1, (s32 *)1);
    func_0088fb28(data_00beb6d0, 2, (s32 *)1);
    releaseEffect_008918c8((u8 *)data_00beb6d0);
    func_0088b988((u8 *)data_00beb6d0);
    func_0088ac38(data_00beb6d0, -1, 1);
    func_00256cf4(data_00c3b9cc);
    releaseAll_00887b34();
    func_00257370((u8 *)data_00c3b9cc);
    func_005b933c((u8 *)data_00c1bc30);
    removeEntry_0029ee84(data_00c1bc58, 8, -1);
    removeEntry_0029ee84(data_00c1bc58, 0xC, -1);
    removeEntry_0029ee84(data_00c1bc58, 0xD, -1);
    removeEntry_0029ee84(data_00c1bc58, 0xF, -1);
    removeEntry_0029ee84(data_00c1bc58, 7, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x17, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x18, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x19, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x1D, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x12, -1);
    removeEntry_0029ee84(data_00c1bc58, 3, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x16, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x27, -1);
}
