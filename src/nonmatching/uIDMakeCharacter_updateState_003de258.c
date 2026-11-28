/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 createResultParts(u8 *);
s32 func_003d4a78(u8 *);
s32 func_003d4fa0(u8 *);
s32 func_003d5648(u8 *);
s32 func_003d5984(u8 *);
s32 func_003d5e18(u8 *);
s32 func_003d69fc(u8 *);
s32 func_003d6d54(u8 *);
s32 func_003d70ac(u8 *);
s32 func_003d79e4(u8 *);
s32 func_003d9650(u8 *);
s32 initUi(u8 *);
s32 updateState_0054937c(u8 *);

void uIDMakeCharacter_updateState_003de258(u8 *arg0) {
    u32 temp_r0;

    temp_r0 = (*(u32 *)((u8 *)(arg0) + 0x5C0));
    switch (temp_r0) {
    default:
        return;
    case 0:
        func_003d4a78(arg0);
        updateState_0054937c(arg0);
        return;
    case 1:
        createResultParts(arg0);
        /* Duplicate return node #27. Try simplifying control flow for better match */
        updateState_0054937c(arg0);
        return;
    case 2:
        func_003d70ac(arg0);
        /* Duplicate return node #27. Try simplifying control flow for better match */
        updateState_0054937c(arg0);
        return;
    case 3:
        initUi(arg0);
        /* Duplicate return node #27. Try simplifying control flow for better match */
        updateState_0054937c(arg0);
        return;
    case 4:
        func_003d79e4(arg0);
        /* Duplicate return node #27. Try simplifying control flow for better match */
        updateState_0054937c(arg0);
        return;
    case 5:
        func_003d4fa0(arg0);
        /* Duplicate return node #27. Try simplifying control flow for better match */
        updateState_0054937c(arg0);
        return;
    case 6:
        func_003d69fc(arg0);
        /* Duplicate return node #27. Try simplifying control flow for better match */
        updateState_0054937c(arg0);
        return;
    case 7:
        func_003d5e18(arg0);
        /* Duplicate return node #27. Try simplifying control flow for better match */
        updateState_0054937c(arg0);
        return;
    case 8:
        func_003d6d54(arg0);
        /* Duplicate return node #27. Try simplifying control flow for better match */
        updateState_0054937c(arg0);
        return;
    case 9:
        func_003d5648(arg0);
        /* Duplicate return node #27. Try simplifying control flow for better match */
        updateState_0054937c(arg0);
        return;
    case 10:
        func_003d5984(arg0);
        /* Duplicate return node #27. Try simplifying control flow for better match */
        updateState_0054937c(arg0);
        return;
    case 11:
        func_003d9650(arg0);
        /* Duplicate return node #27. Try simplifying control flow for better match */
        updateState_0054937c(arg0);
        return;
    }
}
