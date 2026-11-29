#include "types.h"
#include "ptr.h"

s32 cGUIInstAnimVariable_vf8();
typedef s32 VFn17(void **);
void cGUIInstAnimControl_updateSequence(u8 *arg0, f32 farg0);
void cGUIInstAnimControl_updateSequenceAnim(u8 *arg0, f32 farg0);

void func_00421390(void **self) {
    VCALL(self, 0x17, VFn17)(self);
}

void cGUIInstAnimControl_vf8(u8 *arg0) {
    cGUIInstAnimVariable_vf8();
    LD(s32, arg0, 0x108) = -1;
}

void func_004213b4(u8 *arg0, f32 farg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x100)) != 0) {
        if ((*(u8 *)((u8 *)(arg0) + 0x110)) != 1) {
            cGUIInstAnimControl_updateSequenceAnim(arg0, farg0);
            return;
        }
        cGUIInstAnimControl_updateSequence(arg0, farg0);
    }
}
