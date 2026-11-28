/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_00010ce18(s32, s32);

void uLobbyNpc_setLobbyNpcPos(void *arg0, s32 arg1, s32 arg2)
{
    s32 *r4;
    s32 *r5;
    s32 r0;
    s32 r1;
    s32 r2;
    s32 r6;

    r6 = arg2;
    r2 = *(s32 *)((u8 *)arg0 + 0xd5c);
    r4 = (s32 *)((u8 *)arg0 + 0xc00 + 0x15c);
    r0 = (s16)arg1;
    r1 = (s16)*(s32 *)((u8 *)r2 + 0x3c);
    r0 = r0 - r1;
    *(s32 *)((u8 *)r2 + 0x78) = r0;
    r0 = (s16)r0;
    r5 = *(s32 **)r4;
    r0 = func_00010ce18(r0, r6);
    r0 = (u16)r0;
    *(s32 *)((u8 *)r5 + 0xa0) = r0;
    r0 = *(s32 *)r4;
    *(f32 *)((u8 *)r0 + 0x94) = (f32)r6;
    *(f32 *)((u8 *)r0 + 0x98) = (f32)r6;
    r0 = *(s32 *)r4;
    r1 = *(s32 *)((u8 *)r0 + 0x78);
    r2 = *(s32 *)((u8 *)r0 + 0x3c);
    r1 = r1 + r2;
    *(s32 *)((u8 *)r0 + 0x78) = r1;
}
