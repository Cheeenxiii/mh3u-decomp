/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/rGUIMessage.h"

typedef struct rGInstanceInfo
{
    u8 m00[0x1C];
    u32 mHeapId;
} rGInstanceInfo;

typedef struct rGMain
{
    void **mVtable;
} rGMain;

typedef void *(*rGCreateInstanceFn)(void *, u32, u32, u32);

extern rGInstanceInfo gRInstanceInfo;
extern rGMain *rG_getInstance(rGInstanceInfo *info);
extern rGUIMessage *rGUIMessage_getInstance(void);
extern void *rGUIMessage_vtable[];

/* name: createInstance */
void rGUIMessage_createInstance(void)
{
    rGMain *main;
    rGUIMessage *message;
    u8 *fields;

    main = rG_getInstance(&gRInstanceInfo);

    if (((rGCreateInstanceFn *)main->mVtable)[9](
            main, 0x90, 0x10, gRInstanceInfo.mHeapId) != 0)
    {
        message = rGUIMessage_getInstance();
        fields = (u8 *)message;

        *(u32 *)(fields + 0x68) = 0;
        *(float *)(fields + 0x60) = 1.0f;
        *(s32 *)(fields + 0x64) = -1;
        *(u32 *)(fields + 0x6C) = 0;
        *(u32 *)(fields + 0x70) = 0;

        *(void **)fields = &rGUIMessage_vtable[0];

        *(u32 *)(fields + 0x74) = 0;
        *(u32 *)(fields + 0x78) = 0;
        *(u32 *)(fields + 0x7C) = 0;
        *(u32 *)(fields + 0x80) = 0;
        *(u32 *)(fields + 0x84) = 0;
        *(u32 *)(fields + 0x88) = 0;

        message->base.mAttr = 0x10;
    }
}
