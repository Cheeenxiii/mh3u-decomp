/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u64 func_0093a930(void *self, u32 a);
s32 func_00961998(u8 *);
void func_0097dff4(u32 param_1);
s32 lock_0010b740(u8 *);
u8 *lock_00459464();
s32 setupStage(u8 *);
s32 signal(u8 *);
extern P(u8) data_00ca894c;
extern s32 rLtSoundSourceADPCM_DTI;

void func_009602ac(int param_1) {
    u32 index;
    u32 flags;
    u32 elapsed;
    u32 attempts;
    u32 previous;
    u32 current;
    u32 length;
    u8 state;
    u8 *manager;
    u8 *entry;
    u8 *source;
    u8 *node;

    for (;;) {
        do {
            if (*(s8 *)(param_1 + 0x14) != 0) {
                return;
            }

            func_0093a930((void *)param_1, 0x32);
            manager = data_00ca894c;

            if (*(u8 *)(manager + 0x11) != 0) {
                *(u8 *)(manager + 0x12) = 1;
            } else {
                *(u8 *)(manager + 0x12) = 0;
            }
        } while (*(u8 *)(manager + 0x12) != 0);

        index = 0;
        do {
            entry = manager + index * 0x3a0 + 0x5b98;
            lock_0010b740(entry + 0x274);

            flags = *(u32 *)(entry + 0x264);
            if ((flags & 1) == 0) {
                state = *(u8 *)(entry + 4);
                if (state == 1 || state == 2 || state == 3) {
                    source = *(u8 **)(entry + 0x1fc);

                    if (source == NULL) {
                        if (*(s32 *)(entry + 0x250) == 0) {
                            *(u32 *)(entry + 0x264) |= 1;
                            signal(entry + 0x274);
                        } else {
                            source = lock_00459464(*(s32 *)(entry + 0x250));
                            *(u8 **)(entry + 0x1fc) = source;

                            if (source != NULL) {
                                func_0097dff4((u32)source);
                                setupStage(entry);
                            } else {
                                *(u32 *)(entry + 0x264) |= 1;
                                signal(entry + 0x274);
                            }
                        }
                    }

                    if (source != NULL) {
                        node = (*(u8 *(**)())(*(u8 **)(*(u8 **)(entry + 0x1fc)) + 0x14))();

                        do {
                            if (*(s32 *)(node + 4) ==
                                LD(s32, &rLtSoundSourceADPCM_DTI, 4)) {
                                if ((*(s32 (**)())(*(u8 **)(*(u8 **)(entry + 0x1fc)) + 0xa0))() != 0) {
                                    elapsed = 0;
                                    attempts = 0;

                                    do {
                                        previous = *(u32 *)(entry + 0x268);
                                        func_00961998(entry);
                                        current = *(u32 *)(entry + 0x268);

                                        if (current == previous) {
                                            break;
                                        }

                                        source = *(u8 **)(entry + 0x1fc);
                                        if (*(u32 *)(source + 0x80) != *(u32 *)(source + 0x84) &&
                                            current <= previous) {
                                            current = *(u32 *)(source + 0x84);
                                        }

                                        elapsed += current - previous;
                                        length = (*(u32 (**)(u8 *))((*(u8 **)source) + 0x6c))(source);

                                        if (elapsed < length) {
                                            attempts++;
                                        }
                                    } while (elapsed < length && attempts < 4);
                                } else {
                                    func_00961998(entry);
                                }

                                break;
                            }

                            node = *(u8 **)(node + 0x10);
                        } while (node != NULL);

                        if (node == NULL) {
                            func_00961998(entry);
                        }

                        *(u8 *)(entry + 0x26f) = 1;
                        signal(entry + 0x274);
                    }
                } else {
                    signal(entry + 0x274);
                }
            } else {
                signal(entry + 0x274);
            }

            index++;
        } while (index < 8);
    }
}
