/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDPanelScrollGuild.h"

s32 disableObjects(u8 *);
s32 uIDPanel_vf54(u8 *);

typedef struct GuildObjectListView {
    u8 pad0[0xB8];
    void **objects;
} GuildObjectListView;

typedef struct GuildLayoutView {
    u8 pad0[0x400];
    GuildObjectListView list;
} GuildLayoutView;

/* name: disableObjects */
void uIDPanelScrollGuild_vf54(u8 *arg0) {
    s32 state;
    s32 count;
    s32 i;
    void *obj;

    state = *(s32 *)(arg0 + 0x17C);
    if (state == 0x1F) {
        i = 0;
        do {
            obj = *(void **)(arg0 + 0x440 + i * 4);
            if (obj != NULL) {
                (*(void (**)(void *))((u8 *)*(void **)obj + 0x5C))(obj);
            }
            i += 1;
        } while (i < 0x1C);
    } else if (state == 0x6F) {
        count = *(s32 *)(arg0 + 0x4BC);
        i = 0;
        if (count > 0) {
            GuildObjectListView *list = &((GuildLayoutView *)arg0)->list;
            do {
                obj = list->objects[i];
                if (obj != NULL) {
                    (*(void (**)(void *))((u8 *)*(void **)obj + 0x58))(obj);
                }
                i += 1;
            } while (i < count);
        }
        i = 0;
        do {
            obj = *(void **)(arg0 + 0x440 + i * 4);
            if (obj != NULL) {
                (*(void (**)(void *))((u8 *)*(void **)obj + 0x5C))(obj);
            }
            i += 1;
        } while (i < 0x1C);
    }
    disableObjects(arg0 + 0x3A0);
    ((void (*)(u8 *))uIDPanel_vf54)(arg0);
}
