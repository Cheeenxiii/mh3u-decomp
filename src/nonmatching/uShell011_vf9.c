/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateShellState */
#include "game/uShell011.h"

void func_0086e9fc(uShell011 *);
void insertNode_009888d4(u8 *, u8 *);
void uShell_vf9(uShell011 *);
void updateState_009dcf88(uShell011 *);
extern u8 data_00c404a0[];

void uShell011_vf9(uShell011 *this) {
    u8 *vtable;
    u8 **field_430;
    u8 *ptr;
    u8 *field_30;
    u8 state;

    uShell_vf9(this);
    field_430 = (u8 **)((u8 *)this + 0x430);
    ptr = *field_430;
    if (ptr != 0) {
        if (((*(u32 *)(ptr + 4)) & 7) == 1 || ((*(u32 *)(ptr + 4)) & 7) == 2) {
            field_30 = *(u8 **)((u8 *)this + 0x30);
            state = *(u8 *)(field_30 + 4);
            if (state == 1) {
                updateState_009dcf88(this);
            } else if (state == 2) {
                *(u8 *)(field_30 + 4) = 3;
                *(u8 *)(field_30 + 1) = 0;
                func_0086e9fc(this);
            } else if (state == 3) {
                vtable = *(u8 **)this;
                (*(void (**)(uShell011 *))(vtable + 0x40))(this);
            }
            insertNode_009888d4(data_00c404a0, field_30 + 0xA8);
            return;
        }
        *field_430 = 0;
    }
    vtable = *(u8 **)this;
    (*(void (**)(uShell011 *))(vtable + 0x40))(this);
}
