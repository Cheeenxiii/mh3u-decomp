/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0xdc];
    s32 unkDC;
    f32 unkE0;
    f32 unkE4;
} cGUIInstMessage;

extern void func_0x53ffd8();

void cGUIInstMessage_vf22(cGUIInstMessage *this)
{
    func_0x53ffd8(this + 0xdc);
    this->unkDC = 0;
    this->unkE0 = 0.0f;
    this->unkE4 = 0.0f;
}
