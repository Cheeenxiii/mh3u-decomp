#include "types.h"

void **func_00105828(s32 *);
s32 func_00508d08(s32 **);
extern s32 nApplet_Sleep_vftable;
extern s32 nApplet_Sleep_DTI;

void nApplet_Sleep_vf1(s32 **arg0) {
    void **temp_r0;

    *arg0 = &nApplet_Sleep_vftable;
    func_00508d08(arg0);
    temp_r0 = func_00105828(&nApplet_Sleep_DTI);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
