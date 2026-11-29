/* Not matching yet: equivalent code, a few instructions differ. */
/* name: readMessages */

#include "engine/nNetwork/nSharedMemory/MsgReadComplete.h"
#include "types.h"

typedef struct
{
    u8 pad0[8];
    u8 flag;
    u8 pad1[7];
} MsgReadCompleteSlot;

typedef struct
{
    MsgReadCompleteSlot slots[64];
    u64 lastValue;
    s16 count;
    u8 pad0[6];
    u32 status;
    u8 finalFlag;
    u8 pad1[3];
} MsgReadCompleteLayout;

typedef struct
{
    void *object;
    u8 pad0[0x1c];
    u8 reserved;
    u8 error;
    u8 pad1[2];
    u8 finalBuffer[12];
    u8 messageBuffer[8];
} MsgReadContext;

typedef s32 (*ReadFunction)(void *, void *, u32);

extern void FUN_00949340(void *, u32);
extern s32 FUN_00949148(void *);
extern u64 FUN_009491c8(void *);
extern u32 FUN_00949188(void *);
extern void FUN_00949374(void *);

void nNetwork_nSharedMemory_MsgReadComplete_vf7(
    nNetwork_nSharedMemory_MsgReadComplete *this,
    u32 param_2,
    u32 param_3,
    u32 param_4)
{
    MsgReadContext context;
    MsgReadCompleteLayout *layout = (MsgReadCompleteLayout *)this;
    s32 count;
    s32 index;
    s32 readResult;

    FUN_00949340(&context, param_2);
    count = FUN_00949148(&context);
    layout->count = (s16)count;

    if (count > 0)
    {
        index = 0;
        do
        {
            readResult =
                (*(ReadFunction *)((u8 *)(*(void **)context.object) + 0x34))
                (context.object, context.messageBuffer, 1);

            if (readResult != 1)
            {
                context.error = 1;
            }

            layout->slots[index].flag = context.messageBuffer[0];
            *(u64 *)((u8 *)layout + (index + 1) * 0x10) =
                FUN_009491c8(&context);
            index++;
        }
        while (index < layout->count);
    }

    layout->status = FUN_00949188(&context);
    readResult =
        (*(ReadFunction *)((u8 *)(*(void **)context.object) + 0x34))
        (context.object, context.finalBuffer, 1);

    if (readResult != 1)
    {
        context.error = 1;
    }

    layout->finalFlag = context.finalBuffer[0];
    FUN_00949374(&context);
}
