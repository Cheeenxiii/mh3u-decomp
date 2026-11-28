/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateSomething */
#include "types.h"

s32 removeNode_00320304(u8 *, s32 **);
s32 lock_00872e5c();
s32 release_00872edc(u8 *);
extern s32 data_00b52fb8;

typedef struct {
    s32 *field0;
    s32 field4;
} StackObj;

void func_0088b988(u8 *arg0) {
    StackObj obj;
    s32 *base;

    lock_00872e5c();
    base = &data_00b52fb8;
    obj.field4 = *(s32 *)(arg0 + 0x7BEC);
    obj.field0 = base;
    removeNode_00320304(arg0 + 0x50, (s32 **)&obj);
    obj.field4 = *(s32 *)(arg0 + 0x7BF4);
    obj.field0 = base;
    removeNode_00320304(arg0 + 0x50, (s32 **)&obj);
    obj.field4 = *(s32 *)(arg0 + 0x7BFC);
    obj.field0 = base;
    removeNode_00320304(arg0 + 0x50, (s32 **)&obj);
    release_00872edc(arg0);
}
