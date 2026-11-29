/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"
#include "game/uEm019.h"

void uEm019_updateState(uEm019 *this)
{
    u8 state;

    state = *(u8 *)((u8 *)this->base.base.base.base.base.mpParent + 0xe0);
    switch (state) {
    case 0:
        if (this->base.base.base.base.base.mpParent != 0) {
            uEm019_setState(this, *(s32 *)((u8 *)this->base.base.base.base.base.mpParent + 0x64), 0);
            return;
        }
        break;
    case 1:
        if (this->base.base.base.base.base.mpParent != 0) {
            uEm019_something(this->base.base.base.base.base.mpParent);
            if (*(u8 *)((u8 *)this->base.base.base.base.base.mpParent + 5) == 0) {
                uEm019_terminate(this, 4);
            }
        }
        break;
    case 2:
        uEm019_state2(this);
        return;
    case 3:
        uEm019_state3(this);
        return;
    case 4:
        uEm019_state4(this);
        return;
    case 5:
        if (*(u8 *)((u8 *)this->base.base.base.base.base.mpParent + 5) == 0) {
            *(u8 *)((u8 *)this->base.base.base.base.base.mpParent + 5) = 1;
            uEm019_terminate(this, 0);
        }
        if (*(u8 *)((u8 *)this->base.base.base.base.base.mpParent + 5) == 1) {
            uEm019_action(this, 0xd, 2);
            return;
        }
        break;
    case 6:
        if (*(u8 *)((u8 *)this->base.base.base.base.base.mpParent + 5) == 0) {
            *(u8 *)((u8 *)this->base.base.base.base.base.mpParent + 5) = 1;
            uEm019_terminate(this, 0);
        }
        if (*(u8 *)((u8 *)this->base.base.base.base.base.mpParent + 5) == 1) {
            uEm019_action(this, 0xd, 3);
            return;
        }
        break;
    }
}
