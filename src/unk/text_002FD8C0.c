#include "types.h"

s32 setFlags_00535d70(u8 *, s32, s32);

void setRenderMode(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) | 0x4000);
    switch (arg1) {
    case 1:
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1FC)), 0);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x200)), 0);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x204)), 1);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x208)), 1);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1EC)), 0);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F0)), 1);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F4)), 1);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F8)), 1);
        return;
    case 0:
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1FC)), 1);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x200)), 1);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x204)), 0);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x208)), 0);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1EC)), 1);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F0)), 0);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F4)), 0);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F8)), 0);
        return;
    }
}
