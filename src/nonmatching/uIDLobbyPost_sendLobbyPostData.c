/* Not matching yet: equivalent code, a few instructions differ. */
/* name: sendLobbyPostData */
#include "types.h"
#include "game/uIDLobbyPost.h"

void uIDLobbyPost_sendLobbyPostData(uIDLobbyPost *this)
{
    u8 *p;
    u32 i;
    u32 idx;
    s32 local;
    void *res;

    p = (u8 *)this->base.base.base.base.mpParent;
    if (p != 0) {
        for (i = 0; i < 8; i++) {
            idx = i + (u32)p[0x3b8] * 8;
            if (idx < 0x18) {
                uIDLobbyPost_sendLobbyPostData_helper1(this, *(u32 *)((u8 *)this + i * 4 + 0x1ec), 1);
                uIDLobbyPost_sendLobbyPostData_helper2(*(void **)0x0, this,
                    *(void **)((u8 *)this + i * 8 + 0x230), 0,
                    (void *)(*(u32 *)0x0 + idx * 0x4c + 0x4ff8));
                local = 0;
                uIDLobbyPost_sendLobbyPostData_helper3(&local, (void *)0x0, idx + 1, 0);
                if (local == 0) {
                    res = (void *)0x0;
                } else {
                    res = (void *)(local + 8);
                }
                uIDLobbyPost_sendLobbyPostData_helper4(this, *(void **)((u8 *)this + i * 8 + 0x22c), res);
                uIDLobbyPost_sendLobbyPostData_helper5(&local);
            } else {
                uIDLobbyPost_sendLobbyPostData_helper1(this, *(u32 *)((u8 *)this + i * 4 + 0x1ec), 0);
            }
        }
    }
}
