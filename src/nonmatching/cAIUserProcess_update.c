/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/cAIUserProcess.h"

s32 func_00322dec(u8 *);

typedef struct cAIUserProcessList {
    s32 mUnknown;
    u8 *mHead;
    u8 *mTail;
    s32 mCount;
    s32 mOffset;
} cAIUserProcessList;

/* name: update */
void cAIUserProcess_update(cAIUserProcess *this) {
    u8 *current;
    u8 *nextNode;
    u8 *parent;
    s32 *link;
    s32 linkBase;
    cAIUserProcessList *list;

    current = *(u8 **)((u8 *)this + 0x44);
    while (current != NULL) {
        nextNode = (u8 *)(*(s32 (**)(u8 *))(
            (u8 *)(*(void **)current) + 0x2C))(current);

        parent = *(u8 **)(current + 0xD0);
        if (parent != NULL) {
            (*(s32 (**)(u8 *, u8 *))(
                (u8 *)(*(void **)parent) + 0xCC))(parent, current);
        }

        list = (cAIUserProcessList *)((u8 *)this + 0x40);
        linkBase = list->mOffset;
        link = (s32 *)(linkBase + (s32)current);
        if (link != NULL) {
            if (link[0] == 0) {
                list->mHead = (u8 *)link[1];
            } else {
                *(s32 *)(linkBase + link[0] + 4) = link[1];
            }

            if (link[1] == 0) {
                list->mTail = (u8 *)link[0];
            } else {
                *(s32 *)(linkBase + link[1]) = link[0];
            }

            link[1] = 0;
            link[0] = 0;
            list->mCount -= 1;
        }

        func_00322dec(current);
        current = nextNode;
    }

    current = *(u8 **)((u8 *)this + 0x08);
    while (current != NULL) {
        nextNode = (u8 *)(*(s32 (**)(u8 *))(
            (u8 *)(*(void **)current) + 0x2C))(current);

        list = (cAIUserProcessList *)((u8 *)this + 0x04);
        linkBase = list->mOffset;
        link = (s32 *)(linkBase + (s32)current);
        if (link != NULL) {
            if (link[0] == 0) {
                list->mHead = (u8 *)link[1];
            } else {
                *(s32 *)(linkBase + link[0] + 4) = link[1];
            }

            if (link[1] == 0) {
                list->mTail = (u8 *)link[0];
            } else {
                *(s32 *)(linkBase + link[1]) = link[0];
            }

            link[1] = 0;
            link[0] = 0;
            list->mCount -= 1;
        }

        (*(s32 (**)(u8 *))(
            (u8 *)(*(void **)current) + 0x17C))(current);

        if (current != NULL) {
            (*(s32 (**)(u8 *))(
                (u8 *)(*(void **)current) + 0x04))(current);
        }

        current = nextNode;
    }
}
