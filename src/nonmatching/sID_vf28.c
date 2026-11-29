/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setFlags */
#include "types.h"
#include "game/sID.h"

s32 func_00521124(s32, s32);

void sID_vf28(sID *this) {
    s32 i;

    func_00521124((s32)this, 0x30);
    func_00521124((s32)this, 0x32);
    func_00521124((s32)this, 0x33);
    func_00521124((s32)this, 0x2D);
    func_00521124((s32)this, 2);
    func_00521124((s32)this, 0x6B);

    i = 0x6C;
    do {
        func_00521124((s32)this, i);
        do {
            i = i + 1;
            if (i > 0x87) {
                func_00521124((s32)this, 0x88);
                func_00521124((s32)this, 0x99);
                func_00521124((s32)this, 0x9B);
                func_00521124((s32)this, 0xA3);
                func_00521124((s32)this, 0xA4);
                return;
            }
        } while (i != 0x6C && i != 0x6D && i != 0x75 && i != 0x76);
    } while (1);
}
