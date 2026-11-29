#include "types.h"
#include "ptr.h"

s32 func_00521124(s32, s32);
u8 *sAinpc_getActiveNpc(s32, s32);
s32 func_00630ecc(s32);
extern s32 data_00c1bc30;
extern s32 data_00c409d0;
typedef struct Obj Obj;
typedef void FnF20(Obj *self, u64 v, s32 n);
struct ObjVt { P(void) f[8]; FPTR(FnF20) f20; };
struct Obj { P(struct ObjVt) vt; };
extern Obj *sID_createObject(void *self, s32 n);

void sID_vf31(s32 arg0) {
    func_00521124(arg0, 0x1A);
    func_00521124(arg0, 0x1B);
    func_00521124(arg0, 0x1C);
    func_00521124(arg0, 0x1D);
    func_00521124(arg0, 0x1E);
    func_00521124(arg0, 0x1F);
    func_00521124(arg0, 0x20);
    func_00521124(arg0, 0x21);
    func_00521124(arg0, 0x22);
    func_00521124(arg0, 0x23);
    func_00521124(arg0, 0x24);
    func_00521124(arg0, 0x25);
    func_00521124(arg0, 0x26);
    func_00521124(arg0, 0x27);
    func_00521124(arg0, 0x28);
    func_00521124(arg0, 0x29);
    func_00521124(arg0, 0x2A);
    func_00521124(arg0, 0x2B);
}

void sID_vf29(s32 arg0) {
    s32 temp_r1;
    s32 var_r4;
    s32 var_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;

    var_r5 = 0x6C;
    do {
        var_r4 = 0;
loop_2:
        temp_r0 = sAinpc_getActiveNpc(data_00c1bc30, var_r4);
        if (temp_r0 != NULL) {
            temp_r1 = LD(s32, temp_r0, 4) & 7;
            if ((temp_r1 != 2) && (temp_r1 != 1)) {

            } else {
                temp_r0_2 = LDP(void, temp_r0, 0xD5C);
                if ((temp_r0_2 != NULL) && ((LD(u8, temp_r0_2, 0x62C) + 0x6C) == var_r5)) {
                    func_00521124(arg0, var_r5);
                }
            }
        }
        var_r4 += 1;
        if (var_r4 < 2) {
            goto loop_2;
        }
        var_r5 += 1;
    } while (var_r5 < 0x88);
    if (func_00630ecc(data_00c409d0) != 0) {
        func_00521124(arg0, 0x87);
    }
}

void sID_vf22(void *self, u32 a1, u64 v)
{
    Obj *o = sID_createObject(self, 12);
    if (o)
        CALL_FPTR(o->vt->f20)(o, v, 12);
}

void sID_vf18(void *self, u32 a1, u64 v)
{
    Obj *o = sID_createObject(self, 3);
    if (o)
        CALL_FPTR(o->vt->f20)(o, v, 3);
}
