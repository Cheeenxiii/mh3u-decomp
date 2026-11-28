/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uPlayer.h"

extern void *gUnknown_008ec14c;
extern void *gUnknown_008ec150;

extern s32 func_63277c(void *);
extern void *func_991068(void *, s32);
extern f32 func_5858c8(MtVector3 *, MtVector3 *);

/* name: isWithinRange */
s32 func_008ec0c8(uPlayer *this, s32 index)
{
    s32 selected;
    void *object;
    MtVector3 *position;

    if (index == 0) {
        selected = 0;
    } else if (index == 1) {
        selected = 1;
    } else {
        return 0;
    }

    if (func_63277c(gUnknown_008ec14c) != 0) {
        return 0;
    }

    object = func_991068(gUnknown_008ec150, selected);
    if (object == 0) {
        return 0;
    }

    position = (MtVector3 *)(*(u8 **)((u8 *)this + 0xD5C) + 0xD8);

    if (func_5858c8(position, (MtVector3 *)((u8 *)object + 0x10))
        <= 5628.1328125f) {
        return 1;
    }

    return 0;
}
