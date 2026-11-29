/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initGuildCardView */
#include "game/uIDLobbyGuildCardView.h"
#include "types.h"

extern void uIDLobbyGuildCardView_updateGuildCardView(uIDLobbyGuildCardView *);
extern void func_0045ff48(uIDLobbyGuildCardView *);
extern void func_0046068c(uIDLobbyGuildCardView *);
extern void uIDLobbyGuildCardView_updateGuildCardSelection(uIDLobbyGuildCardView *, u32);
extern void uIDLobbyGuildCardView_setupText(uIDLobbyGuildCardView *);
extern void uIDLobbyGuildCardView_updateGuildCardView_00460e6c(uIDLobbyGuildCardView *);
extern void uIDLobbyGuildCardView_updateView(uIDLobbyGuildCardView *, u32, void **, void *);
extern void loadTexture_0093a484(void **, const char *, u32, void *);
extern void func_0093a588(void **);
extern s32 func_00466418;

void uIDLobbyGuildCardView_init(uIDLobbyGuildCardView *this) {
    u32 i;
    u32 v;
    u8 *p;
    void **texObj;
    void *buf[128];

    uIDLobbyGuildCardView_updateGuildCardView(this);
    func_0045ff48(this);
    func_0046068c(this);
    uIDLobbyGuildCardView_updateGuildCardSelection(this, 0);
    uIDLobbyGuildCardView_setupText(this);
    uIDLobbyGuildCardView_updateGuildCardView_00460e6c(this);

    i = 0;
    do {
        uIDLobbyGuildCardView_updateView(this, i, 0, 0);
        i += 1;
    } while (i < 6);

    texObj = (void **)((u8 *)this + 0x308);
    if (*texObj != 0) {
        p = *(u8 **)((u8 *)this + 0x1E8);
        v = 0;
        if (p != 0) {
            v = *p;
        }
        if (p != 0 && v > 8) {
            v = 8;
        }
        loadTexture_0093a484(buf, "GUI\\Texture\\guild_card\\td_guild_c_%02d_ID", v + 1, 0);
        (**(void (**)(void **, s32, void **))((u8 *)*texObj + 0x18C))(*texObj, 0, buf);
        func_0093a588(buf);
    }
}
