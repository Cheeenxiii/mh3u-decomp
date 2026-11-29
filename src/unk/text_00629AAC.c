typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
void addValueIfNotPresent(void *self, u16 v, u16 *arr, u16 *cnt) { u16 i;  if (*cnt >= 100) return; for (i = 0; i < *cnt; i++) if (arr[i] == v) return; arr[*cnt] = v; (*cnt)++; }
