/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initStage */
#include "types.h"

s32 func_0016714c(s32);
void func_00167900(void);
s32 func_00256cf4(s32);
void func_00257370(u8 *);
s32 func_005263c4(s32, s32);
void func_0054549c(u8 *);
void func_005b933c(u8 *);
void func_005bec4c(u8 *);
s32 func_00888ec8(s32);
s32 func_0088ac38(s32, s32, s32);
void func_0088b988(u8 *);
s32 func_0088e7f8(s32, s32);
s32 func_0088e9c8(s32);
s32 func_0088fb28(s32, u32, s32 *);
s32 func_00891858(s32);
s32 func_0089247c(s32, s32, s32);
void releaseAll_00887b34(void);
void releaseEffect_008918c8(u8 *);
void releaseObjects_0054542c(s32);
void release_00638188(s32);
s32 removeEntry_0029ee84(s32, s32, s32);

extern u8 **data_00beb6d0;
extern u8 **data_00c1bc30;
extern u8 **data_00c1bc58;
extern u8 **data_00c1bff8;
extern u8 **data_00c39f90;
extern u8 **data_00c3b978;
extern u8 **data_00c3b9cc;
extern u8 **data_00c406a0;
extern u8 **data_00c40768;
extern u8 **data_00c409d0;
extern u8 **data_00ca8920;

void func_0028eab4(void) {
    u8 **piVar1;
    u8 **piVar2;
    u8 **piVar3;

    piVar1 = data_00c40768;
    releaseObjects_0054542c((s32)*piVar1);
    *(s32 *)(*data_00c3b978 + 0x384) = 5;

    piVar2 = data_00beb6d0;
    func_0088e9c8((s32)*piVar2);
    func_0088e7f8((s32)*piVar2, -1);

    piVar3 = data_00c1bc58;
    removeEntry_0029ee84((s32)*piVar3, 9, -1);
    removeEntry_0029ee84((s32)*piVar3, 0x15, -1);
    removeEntry_0029ee84((s32)*piVar3, 0x1A, -1);
    removeEntry_0029ee84((s32)*piVar3, 0x1E, -1);

    func_005bec4c(*data_00c1bff8);
    func_005263c4((s32)*data_00c406a0, 0);
    release_00638188((s32)*data_00c409d0);
    func_0054549c(*piVar1);

    piVar1 = data_00ca8920;
    ((void (*)(u8 *))func_00167900)(*piVar1);
    func_0016714c((s32)*piVar1);

    func_00888ec8((s32)*piVar2);
    func_0089247c((s32)*piVar2, -1, 500);
    func_00891858((s32)*piVar2);
    func_0088fb28((s32)*piVar2, 0, (s32 *)1);
    func_0088fb28((s32)*piVar2, 1, (s32 *)1);
    func_0088fb28((s32)*piVar2, 2, (s32 *)1);
    releaseEffect_008918c8(*piVar2);
    func_0088b988(*piVar2);
    func_0088ac38((s32)*piVar2, -1, 1);

    piVar1 = data_00c3b9cc;
    func_00256cf4((s32)*piVar1);
    ((void (*)(u8 *))releaseAll_00887b34)(*data_00c39f90);
    func_00257370(*piVar1);
    func_005b933c(*data_00c1bc30);

    removeEntry_0029ee84((s32)*piVar3, 8, -1);
    removeEntry_0029ee84((s32)*piVar3, 0xC, -1);
    removeEntry_0029ee84((s32)*piVar3, 0xD, -1);
    removeEntry_0029ee84((s32)*piVar3, 0xF, -1);
    removeEntry_0029ee84((s32)*piVar3, 7, -1);
    removeEntry_0029ee84((s32)*piVar3, 0x17, -1);
    removeEntry_0029ee84((s32)*piVar3, 0x18, -1);
    removeEntry_0029ee84((s32)*piVar3, 0x19, -1);
    removeEntry_0029ee84((s32)*piVar3, 0x1D, -1);
    removeEntry_0029ee84((s32)*piVar3, 0x12, -1);
    removeEntry_0029ee84((s32)*piVar3, 3, -1);
    removeEntry_0029ee84((s32)*piVar3, 0x16, -1);
    removeEntry_0029ee84((s32)*piVar3, 0x27, -1);
}
