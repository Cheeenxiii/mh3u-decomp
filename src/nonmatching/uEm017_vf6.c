/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"
#include "game/uEm017.h"

void uEnemy_vf6(void *);

void uEm017_vf6(uEm017 *this) {
    u8 state;
    u8 *child;

    if (*(u8 *)((u8 *)(*(void **)((u8 *)this + 0x1A48)) + 3) == 0x10) {
        func_0083f5c0((u8 *)this, (s32)((u8 *)this + 0x1FC4), 0);
    }
    uEnemy_vf6(this);
    state = *(u8 *)((u8 *)(*(void **)((u8 *)this + 0x1A48)) + 3);
    if (state == 0x10) {
        *(s32 *)((u8 *)this + 0x15C) = 1;
        child = *(u8 **)((u8 *)this + 0x1FC4);
        if (child != NULL) {
            *(s32 *)(child + 0x15C) = 0x90;
        }
        return;
    }
    if (state == 0x11 || state == 0x15) {
        *(s32 *)((u8 *)this + 0x15C) = 1;
    }
}
