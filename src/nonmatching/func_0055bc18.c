/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    void *data;
    s32 count;
} Buffer;

typedef struct {
    u8 pad0[8];
    Buffer buffer;
} BufferEntry;

typedef struct {
    u8 pad0[0x34];
    Buffer mainBuffer;
    u8 pad1[8];
    u32 context;
    u8 pad2[0x677c - 0x48];
    BufferEntry *entries[240];
    u32 entryCount;
} BufferObject;

extern void *bitonicSort(void *data, s32 count, u32 context);
extern void rGUI_copyMemory(void *data, void *replacement, u32 size);

/* name: updateBuffers */
s32 func_0055bc18(BufferObject *object)
{
    u32 i;
    u32 count;
    BufferEntry *entry;
    void *data;

    count = object->entryCount;
    for (i = 0; i < count; i++) {
        entry = object->entries[i];
        data = bitonicSort(entry->buffer.data, entry->buffer.count,
                           object->context);
        if (entry->buffer.data != data) {
            rGUI_copyMemory(entry->buffer.data, data, entry->buffer.count * 8);
        }
    }

    data = bitonicSort(object->mainBuffer.data, object->mainBuffer.count,
                       object->context);
    object->mainBuffer.data = data;
    return object->mainBuffer.count;
}
