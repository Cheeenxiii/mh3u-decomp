/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroyLobby */
#include "types.h"
#include "game/sID/IDLobby.h"

s32 func_0053fe94(u8 *arg0, s32 arg1);
void func_0053fed0(u8 *arg0, s32 arg1);
void func_0097e030(s32 arg0);
s32 sID_IDBase_dtor_005294ac(u8 *);
extern s32 data_00ca8924;
extern s32 sID_IDLobby_vftable;

void sID_IDLobby_dtor_0052fcc4(u8 *arg0) {
    s32 *piVar1;
    s32 *piVar2;
    (*(s32 **)((u8 *)(arg0) + 0)) = &sID_IDLobby_vftable;
    if ((*(s32 *)((u8 *)(arg0) + 0x130)) != 0) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0x130));
        (*(s32 *)((u8 *)(arg0) + 0x130)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x134)) != 0) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0x134));
        (*(s32 *)((u8 *)(arg0) + 0x134)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x138)) != 0) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0x138));
        (*(s32 *)((u8 *)(arg0) + 0x138)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x13C)) != 0) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0x13C));
        (*(s32 *)((u8 *)(arg0) + 0x13C)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x140)) != 0) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0x140));
        (*(s32 *)((u8 *)(arg0) + 0x140)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x144)) != 0) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0x144));
        (*(s32 *)((u8 *)(arg0) + 0x144)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x148)) != 0) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0x148));
        (*(s32 *)((u8 *)(arg0) + 0x148)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x14C)) != 0) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0x14C));
        (*(s32 *)((u8 *)(arg0) + 0x14C)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x128)) != 0) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0x128));
        (*(s32 *)((u8 *)(arg0) + 0x128)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x12C)) != 0) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0x12C));
        (*(s32 *)((u8 *)(arg0) + 0x12C)) = 0;
    }
    piVar1 = &data_00ca8924;
    piVar2 = (s32 *)*piVar1;
    func_0053fe94((u8 *)*piVar2, 0);
    func_0053fed0((u8 *)*piVar2, 0);
    sID_IDBase_dtor_005294ac(arg0);
}
