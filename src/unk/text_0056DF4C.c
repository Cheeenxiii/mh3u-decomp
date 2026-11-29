#include "types.h"
#include "ptr.h"
typedef struct Self { u8 pad[0x11]; u8 type; u8 pad2[2]; P(void) name; P(void) h; s32 f1c; s32 f20; P(void) buf; P(void) st; s32 f2c; } Self;
extern P(void) data_00ca87f8;
extern void *func_0056d098(void *g, s32 a, s32 b, void *name, s32 al);
extern void *func_0056d0e8(void *g, s32 a, void *name, s32 al);
void openFile_0056df4c(Self *self, void *name)
{
    self->name = name; self->f1c = 0;
    self->h = 0;
    self->st = 0;
    self->buf = 0;
    self->f20 = 0;
    self->f2c = 0;
    switch (self->type) {
    default:
        self->h = func_0056d0e8(data_00ca87f8, 0, name, 0x10);
        break;
    case 2:
        self->h = func_0056d098(data_00ca87f8, 0, 2, name, 0x10);
        if (self->h == 0) {
            self->h = func_0056d098(data_00ca87f8, 1, 2, name, 0x10);
            self->type = 3;
            if (self->h == 0) {
                self->h = func_0056d0e8(data_00ca87f8, 0, name, 0x10);
                self->type = 1;
            }
        }
        break;
    case 3:
        self->h = func_0056d098(data_00ca87f8, 1, 2, name, 0x10);
        if (self->h == 0) {
            self->h = func_0056d098(data_00ca87f8, 0, 2, name, 0x10);
            self->type = 2;
            if (self->h == 0) {
                self->h = func_0056d0e8(data_00ca87f8, 0, name, 0x10);
                self->type = 1;
            }
        }
        break;
    }
}
