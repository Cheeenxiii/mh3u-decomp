/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[5];
    u8 unk5;
} UnkStruct;

extern void func_083c6e0();
extern void func_0852324();
extern void func_0839514();
extern s32 func_083cbf4();
extern void func_0858b6c();
extern void func_082fe88();
extern void func_0828828();
extern void func_0844124();
extern void func_082fc8c();

void func_0068db54(void *arg0)
{
    UnkStruct **r4;
    u8 *r0;
    u8 r1;

    r4 = (UnkStruct **)((u8 *)arg0 + 0x1A48);
    r0 = (u8 *)*r4;
    r1 = r0[5];
    switch (r1) {
    case 0:
        r0[5] = 1;
        func_082fe88(arg0, 0);
        func_0828828(arg0, 0x29, 6, 0);
        return;
    case 1:
        if (func_083cbf4(arg0) == 0) {
            return;
        }
        r0 = (u8 *)*r4;
        r0[5] = r0[5] + 1;
        func_0852324(arg0);
        func_0844124(arg0);
        func_0828828(arg0, 0x43, 0, 0);
        func_082fc8c(arg0);
        return;
    case 2:
        func_083c6e0(arg0, 0x3F800000);
        r0 = (u8 *)*r4;
        *(f32 *)(r0 + 0x264) = 0.0f;
        func_0852324(arg0);
        r0 = (u8 *)*r4;
        func_0839514(arg0, r0 + 0x80, 0.0f);
        if (func_083cbf4(arg0) == 0) {
            return;
        }
        func_0858b6c(arg0);
        return;
    }
}
