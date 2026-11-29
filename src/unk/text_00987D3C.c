typedef unsigned char u8; typedef unsigned int u32;
typedef struct { u8 pad[5]; u8 f5; u8 pad2[8]; u8 fe; } E;
u32 func_00987d3c(void *self, E *e) {
    if (e->f5) return e->fe;
    return 0xff;
}
