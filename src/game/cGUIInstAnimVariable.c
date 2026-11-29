#include "types.h"
#include "ptr.h"

void cGUIInstAnimVariable_setValue(s32 arg0, s32 arg1, s32 arg2, f32 farg0);
void sortNodesByPriority(u8 *arg0, f32 farg0);
void cGUIInstAnimVariable_setSpeed(u8 *arg0, s32 arg1, f32 farg0) {
    s32 temp_r1;

    temp_r1 = LD(s32, arg0, 0xF8);
    if (temp_r1 != 0) {
        LD(f32, arg0, 0xDC) = farg0;
        cGUIInstAnimVariable_setValue((s32) arg0, temp_r1, arg1, farg0);
        sortNodesByPriority((u8 *) (LD(s32, arg0, 0xF8)), 0.0f);
        LD(s32, arg0, 0x70) = (s32) (LD(s32, arg0, 0x70) & ~2);
    }
}
