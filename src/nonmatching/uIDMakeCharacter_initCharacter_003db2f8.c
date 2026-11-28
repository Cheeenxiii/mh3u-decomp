/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDMakeCharacter_initMakeCharacter(u8 *);

void uIDMakeCharacter_initCharacter_003db2f8(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0x5E4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x5E8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x5EC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x5F4)) = 0xBD;
    (*(s32 *)((u8 *)(arg0) + 0x5F0)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x664)) = 0;
    uIDMakeCharacter_initMakeCharacter(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x60C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x618)) = -1;
    (*(s32 *)((u8 *)(arg0) + 0x608)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x614)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x610)) = 0;
}
