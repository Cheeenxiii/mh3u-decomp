/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setTargetPos */
#include "types.h"

typedef struct {
    u8 pad[0x170c0];
    s32 obj;
} uIDMakeCharacter;

typedef struct {
    s32 x;
    s32 y;
} Vec2i;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

extern s32 func_0051ca28(void);
extern void func_0051cae8(Vec2i *v);
extern s32 func_00a2ddec(s32 obj, Vec3f *pos, s32 a);

s32 uIDMakeCharacter_setTargetPos(uIDMakeCharacter *self)
{
    s32 obj;
    s32 result;
    Vec2i v;
    Vec3f pos;

    obj = self->obj;
    if (obj == 0) {
        return 0;
    }
    result = 0;
    if (func_0051ca28() != 0) {
        func_0051cae8(&v);
        pos.x = (f32)v.x;
        pos.y = (f32)v.y;
        pos.z = 0.0f;
        result = func_00a2ddec(obj, &pos, 0);
        self->obj = result;
    }
    return result;
}
