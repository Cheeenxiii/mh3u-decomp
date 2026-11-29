#include "types.h"

void uQnpc002_setNpcState(u8 *arg0, u8 arg1, u8 arg2) {
    u8 *temp_ip;
    u8 *temp_ip_2;

    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 5)) = 0;
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 6)) = 0;
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 7)) = 0;
    temp_ip = (*(void **)((u8 *)(arg0) + 0xD5C));
    (*(u8 *)((u8 *)(temp_ip) + 0x46)) = (u8) (*(u8 *)((u8 *)(temp_ip) + 0x45));
    temp_ip_2 = (*(void **)((u8 *)(arg0) + 0xD5C));
    (*(u8 *)((u8 *)(temp_ip_2) + 0x48)) = (u8) (*(u8 *)((u8 *)(temp_ip_2) + 0x47));
    (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x45)) = arg1;
    (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x47)) = arg2;
    (*(f32 *)((u8 *)(arg0) + 0xC68)) = 0.0f;
}
