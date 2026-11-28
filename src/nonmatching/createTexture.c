/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 textureIsReady(void *texture);
extern void textureInit(void *texture);
extern void *getRenderAllocator(void);
extern void *allocGraphicsMemory(u32 size, u32 alignment);
extern void textureSetDimensions(void *texture, s32 width, s32 height);
extern u32 textureGetFormat(void *texture);

/* name: createTexture */
void createTexture(void *texture, void *name, s32 width, s32 height)
{
    s32 rowSize;
    s32 size;
    void *allocator;
    void *memory;
    u32 format;

    if (!textureIsReady(texture))
        return;

    textureInit(texture);

    rowSize = (s16)width * 2;
    size = rowSize * (s16)height;
    *(s32 *)((u8 *)texture + 0x14) = size;

    allocator = getRenderAllocator();
    memory = (*(void *(**)(void *, u32, u32))
              (*(u8 **)allocator + 0x20))(allocator, size, 0x40);

    *(s32 *)((u8 *)texture + 0x1c) = rowSize;
    *(void **)((u8 *)texture + 0x04) = memory;
    *(void **)((u8 *)texture + 0x08) = name;
    *(s32 *)((u8 *)texture + 0x0c) = width;
    *(s32 *)((u8 *)texture + 0x10) = height;

    textureSetDimensions(texture, width, height);
    *(u32 *)((u8 *)texture + 0x18) = textureGetFormat(texture);
}
