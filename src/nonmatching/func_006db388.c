/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[5];
    u8 unk5;
} UnkStruct;

extern void func_00842634();
extern void uEm034_calcHomingPos();
extern s32 func_0083cbf4();
extern void func_0082d1cc();
extern void func_0082fe88();
extern void func_00828828();
extern void calcDistance_005852b4();
extern void updateGauge_008437f4();

void func_006db388(void *arg0)
{
    UnkStruct *temp_r0;
    void *temp_r4;
    void *temp_r6;
    f32 temp_f0;
    f32 temp_f1;

    func_00842634();
    temp_r4 = (u8 *)arg0 + 0x1A48;
    temp_r6 = arg0;
    temp_r0 = *(UnkStruct **)temp_r4;
    if (temp_r0->unk5 == 0) {
        temp_r0->unk5 = 1;
        func_0082fe88(arg0, 0);
        func_00828828(arg0, 0xA, 6, 0);
        calcDistance_005852b4((u8 *)*(void **)temp_r4 + 0x38, (u8 *)*(void **)temp_r4 + 0x288);
        temp_f0 = 0.0f;
        temp_f1 = -((f32 *)temp_r6)[1];
        temp_f0 = temp_f0 * 0.0f;
        if (temp_f1 < temp_f0) {
            temp_f0 = temp_f1;
        }
        updateGauge_008437f4(arg0, 0, temp_f0);
        return;
    }
    if (temp_r0->unk5 == 1) {
        uEm034_calcHomingPos(arg0, 0, 0x80);
        if (func_0083cbf4(arg0) != 0) {
            func_0082d1cc(arg0);
        }
        return;
    }
    if (temp_r0->unk5 == 2) {
        uEm034_calcHomingPos(arg0, 0, 0x80);
        func_0083cbf4(arg0);
    }
}
