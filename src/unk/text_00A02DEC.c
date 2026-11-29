#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x134]; u8 fa4; } Obj;



u8 func_00a02dec(s32 arg0, s32 arg1) {
    return (LD(u8, arg0 + arg1, 0x928));
}
