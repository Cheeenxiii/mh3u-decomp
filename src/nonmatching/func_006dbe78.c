/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef struct {
    u8 pad0[5];
    u8 unk5;
} UnkStruct;

typedef struct {
    P(UnkStruct) unk0;
} Holder;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

void func_006dbe78(void *arg0)
{
    Holder *h;
    UnkStruct *s;
    Vec3 *v;
    s32 tmp;

    h = (Holder *)((u8 *)arg0 + 0x1A48);
    s = h->unk0;
    switch (s->unk5) {
    case 0:
        s->unk5 = 1;
        func_82fe88(arg0, 0);
        func_828828(arg0, 0x28, 2, 0);
        break;
    case 1:
        if (func_83cbf4(arg0) == 0) {
            break;
        }
        s->unk5 = s->unk5 + 1;
        func_828828(arg0, 0x6E, 4, 0);
        v = (Vec3 *)((u8 *)s + 0x28);
        v->y = 0.0f;
        v->x = 0.0f;
        func_31be10(arg0);
        break;
    case 2:
        func_83c79c(arg0, 1, 0xA, 0.0f);
        v = (Vec3 *)((u8 *)s + 0x28);
        v->x = v->x - v->z;
        tmp = (s32)v->x;
        if (tmp > 0) {
            break;
        }
        s->unk5 = s->unk5 + 1;
        func_828828(arg0, 0x70, 4, 0);
        break;
    case 3:
        if (func_83cbf4(arg0) == 0) {
            break;
        }
        func_82d1cc(arg0);
        break;
    }
}
