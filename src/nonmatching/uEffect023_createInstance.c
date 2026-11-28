/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xac];
    s32 unkAC;
    u8 padB0[0x68];
} UnkStruct;

typedef struct {
    u8 pad0[0x24];
    void *(*fn)(u32, u32);
} SysStruct;

extern void *uEffect023_GetSystem(void);
extern void *uEffect023_GetManager(void);
extern void *uEffect023_Alloc(u32 size);
extern void uEffect023_Init(void *p, u32 size);

void uEffect023_createInstance(void)
{
    void *sys;
    void *mgr;
    UnkStruct *obj;
    void *(*fn)(u32, u32);
    u32 size;

    sys = uEffect023_GetSystem();
    mgr = uEffect023_GetManager();
    if (mgr != 0) {
        return;
    }
    fn = ((SysStruct *)sys)->fn;
    if (fn(0x120, 0x10) == 0) {
        return;
    }
    size = 0x264fc4;
    obj = uEffect023_Alloc(size);
    *(u32 *)obj = size;
    obj->unkAC = 0x17;
    uEffect023_Init((u8 *)obj + 0xb0, 0x68);
    *(void **)((u8 *)obj + 0x118) = (u8 *)obj + 0xb0;
}
