#include "types.h"
#include "ptr.h"

typedef void *FnF28(void *self, u32 a, u32 b, s32 c, s32 d);
typedef struct VT { u8 pad[0x28]; FPTR(FnF28) f28; } VT;
s32 func_0010c118(s32);
s32 func_0010c74c();
s32 func_0010c7d8(u8 *);

s32 func_003fb954(u8 *self, u8 *arg1) {
    if (arg1 != NULL) {
        return (*(s32 *)((u8 *)(arg1) + -4));
    }
    return 0;
}

void *MtDefaultAllocator_vf8(VT **self, u32 a, u32 b)
{
    return CALL_FPTR((*self)->f28)(self, a, b, 0, 0);
}

void *MtDefaultAllocator_vf9(VT **self, u32 a, u32 b, s32 c)
{
    return CALL_FPTR((*self)->f28)(self, a, b, c, 0);
}

s32 MtDefaultAllocator_vf10(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r6;

    func_0010c74c();
    temp_r0 = func_0010c118(arg1 + arg2 + 0xC);
    if (temp_r0 != 0) {
        temp_r6 = (temp_r0 + arg2 + 8) & ~(arg2 - 1);
        LD(s32, arg0, 4) = (s32) (LD(s32, arg0, 4) + arg1);
        (*(s32 *)((u8 *)(temp_r6) + -4)) = arg1;
        LD(s32, arg0, 0xC) = (s32) (LD(s32, arg0, 0xC) + arg1);
        (*(s32 *)((u8 *)(temp_r6) + -8)) = temp_r0;
        func_0010c7d8(arg0);
        return temp_r6;
    }
    func_0010c7d8(arg0);
    return 0;
}
