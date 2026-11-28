/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createTask */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
} Task;

extern void *func_009f5204(u32 size);
extern void *init_009f514c(void);
extern void initQuestState_009f4c24(void *task, void *a, void *b, void *c, u32 d, u32 e);
extern void insertNode_005a16fc(void *a, u32 b, void *c, u32 d, u32 e);

void func_0063dd44(void *a, void *b, void *c, void *d)
{
    Task *task;

    task = func_009f5204(0x10);
    if (task == 0) {
        return;
    }
    task = init_009f514c();
    initQuestState_009f4c24(task, a, b, c, 0xffff, 0);
    insertNode_005a16fc(*(void **)0x0, 0xb, task, 0, 0);
}
