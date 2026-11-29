#include "types.h"
#include "ptr.h"

typedef struct Fl { u8 d[4]; } Fl;
typedef struct G { u8 pad[0x74e4]; Fl fl; } G;
extern P(G) data_00c43360;
extern s32 isFlagSet_00998820(G *g, Fl *f, s32 n, s32 i);
static __inline s32 chk(Fl *f, G *g, s32 i) { return isFlagSet_00998820(g, f, 18, i); }
s32 uIDLobbyGuildCardEdit_draw(u8 *);
s32 uIDLobbyGuildCardEdit_setListVisible(u8 *, s32);
s32 func_00526104(s32, s32, s32);
s32 func_005281e0(s32, s32);
s32 uID_vf53();
s32 uID_vf55(u8 *);
extern s32 data_00c406a0;

s32 func_0045c0dc(s32 unused, s32 i)
{
    return chk(&data_00c43360->fl, data_00c43360, i);
}

void uIDLobbyGuildCardEdit_vf53(u8 *arg0) {
    s32 var_r1;

    uID_vf53();
    uID_vf55(arg0);
    if (LD(s32, arg0, 0x238) != 1) {
        var_r1 = 0;
    } else {
        var_r1 = 1;
    }
    uIDLobbyGuildCardEdit_setListVisible(arg0, var_r1);
    uIDLobbyGuildCardEdit_draw(arg0);
    func_005281e0(data_00c406a0, 0);
    func_00526104(data_00c406a0, -1, 1);
}
