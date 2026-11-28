/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x1e8];
    void *unk1E8;
} UnkStruct;

extern f32 func_00a36d50(void *);
extern void func_0x196fd0(void *);

void uEffect062_vf9(void *arg0)
{
    UnkStruct *s = (UnkStruct *)arg0;
    void *p;
    u32 v;

    p = s->unk1E8;
    if (p != 0) {
        v = *(u32 *)((u8 *)p + 4);
        v &= 7;
        if (v == 2 || v == 1) {
            if (func_00a36d50(p) > 1.0f) {
                func_0x196fd0(arg0);
            } else {
                (*(void (**)(void *))(*(u8 **)arg0 + 0x40))(arg0);
            }
        } else {
            s->unk1E8 = 0;
        }
    }
}
