/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createInstance */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;

typedef struct {
    float x;
    float y;
    float z;
} vector3;

typedef struct {
    u8 pad0[0x2c4];
} uEm027_pad;

extern u32* MtDTI_allocator(void);
extern void* initParam(void);

typedef struct uEm027 uEm027;
struct uEm027 {
    u8 pad0[0x2c4];
};

void uEm027_createInstance(uEm027* self)
{
    u32* vtable;
    void* obj;

    vtable = MtDTI_allocator();
    obj = ((void* (*)(u32*, u32, u32))(*(u32**)((u8*)vtable + 0x24)))(vtable, 0x10, 0x80b0);
    if (obj != 0) {
        *(u32*)obj = 0x80b8;
        *(u32*)((u8*)obj + 0x1000 + 0xe70 + 0xc) = 0;
        *(u32*)((u8*)obj + 0x1f80) = 0;
        *(u32*)((u8*)obj + 0x1f80 + 4) = 0;
        *(u32*)((u8*)obj + 0x1f80 + 8) = 0;
        *(u8*)((u8*)obj + 0x1f80 - 0x114) = 0;
    }
}
